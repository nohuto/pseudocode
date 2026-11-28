/*
 * XREFs of ?ShowAdminInfoUrlIfConfigured@@YGIPAUHWND__@@PBG@Z @ 0x69AD6311
 * Callers:
 *     ?_ExecErrorMsgBox@@YGXPAUHWND__@@PBG1K@Z @ 0x69AD650D (-_ExecErrorMsgBox@@YGXPAUHWND__@@PBG1K@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?ShowAdminInfoTaskDialog@@YGJPAUHWND__@@PBG1@Z @ 0x69AD61D3 (-ShowAdminInfoTaskDialog@@YGJPAUHWND__@@PBG1@Z.c)
 */

unsigned int __fastcall ShowAdminInfoUrlIfConfigured(HWND a1, int a2)
{
  unsigned __int16 *v5; // [esp+0h] [ebp-1058h]
  const unsigned __int16 *v6; // [esp+0h] [ebp-1058h]
  unsigned int v7; // [esp+4h] [ebp-1054h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-1054h]
  HWND__ pvData[1043]; // [esp+8h] [ebp-1050h] BYREF

  if ( SHRegGetStringEx(
         L"Software\\Policies\\Microsoft\\Windows\\Explorer",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_69882820,
         2u,
         pvData,
         0x824u,
         v5,
         v7) < 0
    || !LOWORD(pvData[0].unused) )
  {
    return 9735;
  }
  ShowAdminInfoTaskDialog(a2, a1, pvData, v6, v8);
  return 0;
}
