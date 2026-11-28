/*
 * XREFs of sub_180120EDC @ 0x180120EDC
 * Callers:
 *     sub_180120F7C @ 0x180120F7C (sub_180120F7C.c)
 *     sub_180121544 @ 0x180121544 (sub_180121544.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180120EDC(_DWORD *a1)
{
  int v1; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( *a1 )
  {
    v1 = a1[1];
    if ( (v1 & 0x300) != 0 || (v1 & 0xC00) != 0 || (v1 & 0x3000) != 0 || (v1 & 0x3F000000) != 0 || (v1 & 2) != 0 )
      return 1;
  }
  return result;
}
