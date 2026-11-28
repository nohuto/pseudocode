/*
 * XREFs of sub_180287C20 @ 0x180287C20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180285278 @ 0x180285278 (sub_180285278.c)
 */

__int64 __fastcall sub_180287C20(__int64 a1)
{
  int v3; // [rsp+40h] [rbp-18h] BYREF
  BOOL pvData; // [rsp+44h] [rbp-14h] BYREF

  sub_180285278(a1, &v3);
  pvData = v3 == 0;
  if ( SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"AlwaysShowMenus",
         4u,
         &pvData,
         4u) )
  {
    return 2147500037LL;
  }
  else
  {
    return IUnknown_QueryServiceExec(a1, &stru_1806779E0, &unk_180655A28, 15LL, 1, 0LL, 0LL);
  }
}
