/*
 * XREFs of ?GetHomeGroupComputerStatusOnBgThread@@YGJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A2DC
 * Callers:
 *     ?_GetComputerStatus@CPublishedItemsFolder@@AAEXPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B4B577 (-_GetComputerStatus@CPublishedItemsFolder@@AAEXPAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 *     ?_OnChangeNotify@CWakeFlow@@AAEXIJ@Z @ 0x69C42F1A (-_OnChangeNotify@CWakeFlow@@AAEXIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetHomeGroupComputerStatusOnBgThread@CHomeGroupComputerStatusHelper@@QAEJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A31E (-GetHomeGroupComputerStatusOnBgThread@CHomeGroupComputerStatusHelper@@QAEJPBGPAW4HOMEGROUP_COMPU.c)
 */

int __fastcall GetHomeGroupComputerStatusOnBgThread(const unsigned __int16 *a1, enum HOMEGROUP_COMPUTER_STATE *a2)
{
  int HomeGroupComputerStatusOnBgThread; // esi
  LPVOID pv[6]; // [esp+10h] [ebp-1Ch] BYREF
  int v5; // [esp+28h] [ebp-4h]

  pv[2] = (LPVOID)-2147467259;
  pv[0] = 0;
  pv[1] = 0;
  v5 = 0;
  HomeGroupComputerStatusOnBgThread = CHomeGroupComputerStatusHelper::GetHomeGroupComputerStatusOnBgThread(
                                        (CHomeGroupComputerStatusHelper *)pv,
                                        a1,
                                        a2);
  v5 = 1;
  CoTaskMemFree(pv[0]);
  return HomeGroupComputerStatusOnBgThread;
}
