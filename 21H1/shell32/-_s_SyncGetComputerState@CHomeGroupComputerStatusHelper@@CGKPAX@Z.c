/*
 * XREFs of ?_s_SyncGetComputerState@CHomeGroupComputerStatusHelper@@CGKPAX@Z @ 0x69B90F40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QAEJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A23A (-GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QAEJPBGPAW4HOMEGROUP_COMPUTER_STATE@.c)
 */

DWORD __thiscall CHomeGroupComputerStatusHelper::_s_SyncGetComputerState(
        CHomeGroupComputerStatusHelper *this,
        char *a2)
{
  *((_DWORD *)a2 + 2) = CHomeGroupComputerStatusHelper::GetHomeGroupComputerStatus(
                          this,
                          *(const unsigned __int16 **)a2,
                          (enum HOMEGROUP_COMPUTER_STATE *)(a2 + 4));
  return 0;
}
