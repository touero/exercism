namespace hellmath {

enum class AccountStatus {
    troll = 1,
    guest = 2,
    user = 3,
    mod = 4
};

enum class Action {
    read,
    write,
    remove
};

bool display_post(AccountStatus account_status1, AccountStatus account_status2){
    if (AccountStatus::troll == account_status1) {
        return AccountStatus::troll == account_status2;
    }
    return true;
}

bool permission_check(Action action, AccountStatus account_status) {
    switch (account_status) {
        case AccountStatus::troll: case AccountStatus::user:
            if (action == Action::read || action == Action::write) {
                return true;
            }
            return false;
        case AccountStatus::guest:
            if (action == Action::read) {
                return true;
            }
            return false;
        case AccountStatus::mod:
            if (action == Action::read || action == Action::write || action == Action::remove) {
                return true;
            }
            return false;
        default:
            return false;
    }
}

bool valid_player_combination(AccountStatus account_status1, AccountStatus account_status2) {
    if (AccountStatus::guest == account_status1 || AccountStatus::guest == account_status2) {
        return false;
    }
    if (AccountStatus::troll == account_status1 || AccountStatus::troll  == account_status2) {
        return account_status1 == account_status2;
    }
    return true;
}

bool has_priority(AccountStatus account_status1, AccountStatus account_status2) {
    if (static_cast<int>(account_status1) > static_cast<int>(account_status2)) {
        return true;
    }
    return false;
}
 
}  // namespace hellmath
