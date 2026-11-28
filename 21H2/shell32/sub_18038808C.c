/*
 * XREFs of sub_18038808C @ 0x18038808C
 * Callers:
 *     sub_180383240 @ 0x180383240 (sub_180383240.c)
 *     sub_180385510 @ 0x180385510 (sub_180385510.c)
 *     sub_180387890 @ 0x180387890 (sub_180387890.c)
 *     sub_180387B9C @ 0x180387B9C (sub_180387B9C.c)
 *     sub_180388CB8 @ 0x180388CB8 (sub_180388CB8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18038808C(__int64 a1)
{
  unsigned int v1; // edx

  v1 = -2147024809;
  if ( a1 && *(_WORD *)a1 >= 0x10u && *(_DWORD *)(a1 + 4) == 1298625857 )
    return *(_DWORD *)(a1 + 8) < 3u ? 0x80070057 : 0;
  return v1;
}
