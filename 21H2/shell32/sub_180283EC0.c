/*
 * XREFs of sub_180283EC0 @ 0x180283EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180283EC0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  *a4 = 1;
  if ( (int)IUnknown_QueryServiceForWebBrowserApp(a1, &unk_180652B30, &v6) >= 0 )
    *a4 = 0;
  sub_1800056F0(&v6);
  return 0LL;
}
