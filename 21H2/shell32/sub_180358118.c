/*
 * XREFs of sub_180358118 @ 0x180358118
 * Callers:
 *     sub_180353088 @ 0x180353088 (sub_180353088.c)
 *     sub_180355220 @ 0x180355220 (sub_180355220.c)
 *     sub_1803563E8 @ 0x1803563E8 (sub_1803563E8.c)
 *     sub_180356F84 @ 0x180356F84 (sub_180356F84.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_180353DF4 @ 0x180353DF4 (sub_180353DF4.c)
 */

__int64 __fastcall sub_180358118(__int64 a1)
{
  LPWSTR *v1; // r14
  unsigned int v3; // edi
  __int64 v4; // rcx
  int v5; // esi

  v1 = (LPWSTR *)(a1 + 584);
  CoTaskMemFree(*(LPVOID *)(a1 + 584));
  sub_180353DF4(a1, a1 + 592);
  v3 = GetWindowTextLengthW(*(HWND *)(a1 + 352)) + 1;
  v5 = sub_180048650(v4, 1u, v3, v1);
  if ( v5 >= 0 )
    GetWindowTextW(*(HWND *)(a1 + 352), *v1, v3);
  return (unsigned int)v5;
}
