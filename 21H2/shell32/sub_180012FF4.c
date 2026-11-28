/*
 * XREFs of sub_180012FF4 @ 0x180012FF4
 * Callers:
 *     sub_180012EE0 @ 0x180012EE0 (sub_180012EE0.c)
 *     sub_1803113F0 @ 0x1803113F0 (sub_1803113F0.c)
 *     sub_180312C74 @ 0x180312C74 (sub_180312C74.c)
 *     sub_180314220 @ 0x180314220 (sub_180314220.c)
 *     sub_1803145B0 @ 0x1803145B0 (sub_1803145B0.c)
 *     sub_180314720 @ 0x180314720 (sub_180314720.c)
 *     sub_180314860 @ 0x180314860 (sub_180314860.c)
 *     sub_18035329C @ 0x18035329C (sub_18035329C.c)
 *     sub_180356514 @ 0x180356514 (sub_180356514.c)
 *     sub_180358490 @ 0x180358490 (sub_180358490.c)
 *     sub_180429354 @ 0x180429354 (sub_180429354.c)
 *     sub_18042A4A0 @ 0x18042A4A0 (sub_18042A4A0.c)
 * Callees:
 *     sub_180013044 @ 0x180013044 (sub_180013044.c)
 */

LRESULT __fastcall sub_180012FF4(__int64 a1)
{
  LRESULT result; // rax
  HWND v3; // rcx

  result = *(_QWORD *)(a1 + 224);
  if ( !result )
  {
    v3 = *(HWND *)(a1 + 104);
    if ( v3 )
      result = SendMessageW(v3, 0x31u, 0LL, 0LL);
    if ( !result )
      return sub_180013044(a1);
  }
  return result;
}
