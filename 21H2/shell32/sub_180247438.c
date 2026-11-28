/*
 * XREFs of sub_180247438 @ 0x180247438
 * Callers:
 *     sub_18000E490 @ 0x18000E490 (sub_18000E490.c)
 *     sub_180249B20 @ 0x180249B20 (sub_180249B20.c)
 *     sub_18024D6B0 @ 0x18024D6B0 (sub_18024D6B0.c)
 *     sub_1803FD0E0 @ 0x1803FD0E0 (sub_1803FD0E0.c)
 *     sub_1803FD190 @ 0x1803FD190 (sub_1803FD190.c)
 *     sub_180404150 @ 0x180404150 (sub_180404150.c)
 *     sub_18040646C @ 0x18040646C (sub_18040646C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180247438(__int64 a1, const WCHAR **a2)
{
  const WCHAR *v2; // rdx
  __int64 v3; // r8
  unsigned __int64 v4; // rax

  v2 = *a2;
  v3 = 0LL;
  if ( v2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v2[v4] );
    if ( v4 > 0xFFFFFFFF )
      return 2147942934LL;
    v3 = (unsigned int)v4;
  }
  else
  {
    v2 = &pszStart;
  }
  return sub_18024AB30(a1, v2, v3);
}
