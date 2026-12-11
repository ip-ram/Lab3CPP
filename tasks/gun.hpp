#pragma once

struct Gun{
    private:
        int bullet;
    public:
        Gun();
        Gun(int bullet_count);
        void TryShoot();

};
