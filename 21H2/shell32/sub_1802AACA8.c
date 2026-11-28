/*
 * XREFs of sub_1802AACA8 @ 0x1802AACA8
 * Callers:
 *     sub_1802AB020 @ 0x1802AB020 (sub_1802AB020.c)
 * Callees:
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A9830 @ 0x1802A9830 (sub_1802A9830.c)
 */

__int64 __fastcall sub_1802AACA8(__int64 a1, int a2, const WCHAR *a3)
{
  LPITEMIDLIST v3; // rbx
  unsigned int v7; // edi
  LPITEMIDLIST v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = (LPITEMIDLIST)a3;
  if ( a2 )
  {
    sub_18005DC28(a3, 0LL, (__int64)a3, &v8);
    v3 = v8;
    if ( !v8 )
      return 0LL;
  }
  v7 = sub_1802A9830(a1, &v3->mkid.cb);
  if ( a2 )
    CoTaskMemFree(v3);
  return v7;
}
