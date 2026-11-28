/*
 * XREFs of _SHSendChangeMenuNotify@16 @ 0x69CB8722
 * Callers:
 *     ?_SaveOrderStream@CSFToolbar@@MAEJXZ @ 0x69CDAE80 (-_SaveOrderStream@CSFToolbar@@MAEJXZ.c)
 *     ?BroadcastIntelliMenuState@CMenuSFToolbar@@IAEXPBU_ITEMID_CHILD@@H@Z @ 0x69CE2167 (-BroadcastIntelliMenuState@CMenuSFToolbar@@IAEXPBU_ITEMID_CHILD@@H@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall SHSendChangeMenuNotify(int a1, int a2, int a3, LPCVOID dwItem2)
{
  __int16 dwItem1; // [esp+4h] [ebp-18h] BYREF
  int v5; // [esp+6h] [ebp-16h]
  __int64 v6; // [esp+Ah] [ebp-12h]
  DWORD CurrentProcessId; // [esp+12h] [ebp-Ah]
  __int16 v8; // [esp+16h] [ebp-6h]

  v5 = a2;
  v8 = 0;
  dwItem1 = 18;
  v6 = a1;
  if ( a1 )
    CurrentProcessId = GetCurrentProcessId();
  else
    CurrentProcessId = 0;
  SHChangeNotify(0x4000000, 0, &dwItem1, dwItem2);
}
