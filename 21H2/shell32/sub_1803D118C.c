/*
 * XREFs of sub_1803D118C @ 0x1803D118C
 * Callers:
 *     sub_1803D04B0 @ 0x1803D04B0 (sub_1803D04B0.c)
 *     sub_1803D05E4 @ 0x1803D05E4 (sub_1803D05E4.c)
 * Callees:
 *     sub_1803D0B00 @ 0x1803D0B00 (sub_1803D0B00.c)
 */

_BOOL8 __fastcall sub_1803D118C(__int64 a1)
{
  _WORD *v1; // rbx
  int v2; // eax
  _BOOL8 result; // rax

  v1 = *(_WORD **)(a1 + 1152);
  result = 0;
  if ( v1 )
  {
    if ( !*v1 )
      return 1;
    v2 = lstrlenW(*(LPCWSTR *)(a1 + 1152));
    if ( !sub_1803D0B00(v1[v2 - 1]) )
      return 1;
  }
  return result;
}
