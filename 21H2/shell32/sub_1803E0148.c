/*
 * XREFs of sub_1803E0148 @ 0x1803E0148
 * Callers:
 *     sub_1803DE74C @ 0x1803DE74C (sub_1803DE74C.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1803E0148(unsigned int a1)
{
  int v1; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( a1 <= 7 )
  {
    v1 = 166;
    if ( _bittest(&v1, a1) )
      return 1;
  }
  return result;
}
