/*
 * XREFs of sub_1804DAC84 @ 0x1804DAC84
 * Callers:
 *     SHELL32_SendToMenu_InvokeTargetedCommand @ 0x1804DBA30 (SHELL32_SendToMenu_InvokeTargetedCommand.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804DB5D0 @ 0x1804DB5D0 (sub_1804DB5D0.c)
 *     sub_1804DB884 @ 0x1804DB884 (sub_1804DB884.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804DAC84(IUnknown *punkSite, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  v3 = sub_1804DB5D0(punkSite, a2, &v5);
  if ( v3 >= 0 )
  {
    sub_180064F90((IUnknown *)punkSite[1].lpVtbl, &phwnd);
    v3 = sub_1804DB884(punkSite);
  }
  sub_180006170(&v5);
  return (unsigned int)v3;
}
