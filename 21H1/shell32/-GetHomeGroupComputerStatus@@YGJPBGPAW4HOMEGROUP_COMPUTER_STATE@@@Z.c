/*
 * XREFs of ?GetHomeGroupComputerStatus@@YGJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A1FD
 * Callers:
 *     ?_CreateItemPropertyStore@CHomeGroupUserFolder@@AAEJPBGPAUIUsersFilesDescription@@W4TRIBIT@@PAPAUIPropertyStore@@@Z @ 0x69C630AA (-_CreateItemPropertyStore@CHomeGroupUserFolder@@AAEJPBGPAUIUsersFilesDescription@@W4TRIBIT@@PAPA.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QAEJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A23A (-GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QAEJPBGPAW4HOMEGROUP_COMPUTER_STATE@.c)
 */

int __fastcall GetHomeGroupComputerStatus(CHomeGroupComputerStatusHelper *a1, enum HOMEGROUP_COMPUTER_STATE *a2)
{
  int HomeGroupComputerStatus; // esi

  HomeGroupComputerStatus = CHomeGroupComputerStatusHelper::GetHomeGroupComputerStatus(
                              a1,
                              (const unsigned __int16 *)a1,
                              a2);
  CoTaskMemFree(0);
  return HomeGroupComputerStatus;
}
