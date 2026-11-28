/*
 * XREFs of sub_1802AABF0 @ 0x1802AABF0
 * Callers:
 *     sub_1802AB020 @ 0x1802AB020 (sub_1802AB020.c)
 * Callees:
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A9830 @ 0x1802A9830 (sub_1802A9830.c)
 */

__int64 __fastcall sub_1802AABF0(__int64 a1, int a2, const CHAR *a3)
{
  LPITEMIDLIST v3; // rbx
  __int64 v6; // r8
  unsigned int v8; // edi
  LPITEMIDLIST v9; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pwszDst[264]; // [rsp+30h] [rbp-228h] BYREF

  v3 = (LPITEMIDLIST)a3;
  if ( a2 )
  {
    SHAnsiToUnicode(a3, pwszDst, 260);
    sub_18005DC28(pwszDst, 0LL, v6, &v9);
    v3 = v9;
    if ( !v9 )
      return 0LL;
  }
  v8 = sub_1802A9830(a1, &v3->mkid.cb);
  if ( a2 )
    CoTaskMemFree(v3);
  return v8;
}
