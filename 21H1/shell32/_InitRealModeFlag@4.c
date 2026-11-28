/*
 * XREFs of _InitRealModeFlag@4 @ 0x69A1708E
 * Callers:
 *     _PifPropGetPages@12 @ 0x69A1716A (_PifPropGetPages@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 */

int __thiscall InitRealModeFlag(HANDLE hProps)
{
  int result; // eax
  int v3; // eax
  _BYTE Props[660]; // [esp+4h] [ebp-298h] BYREF

  result = PifMgr_GetProperties(hProps, (PCSTR)1, Props, 658, 0);
  if ( result )
  {
    v3 = *((_DWORD *)hProps + 4);
    if ( (Props[2] & 8) != 0 )
      result = v3 | 0x400;
    else
      result = v3 & 0xFFFFFBFF;
    *((_DWORD *)hProps + 4) = result;
  }
  return result;
}
