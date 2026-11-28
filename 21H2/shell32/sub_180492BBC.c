/*
 * XREFs of sub_180492BBC @ 0x180492BBC
 * Callers:
 *     sub_18048E9F0 @ 0x18048E9F0 (sub_18048E9F0.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_180492BBC(__int64 a1, int a2, int a3, int a4, _DWORD *a5, _DWORD *a6, _DWORD *a7, _DWORD *a8)
{
  _DWORD *result; // rax

  if ( a2 != 2 )
  {
    a3 = 0;
    a4 = 0;
  }
  *a7 = a3;
  result = a8;
  *a8 = a4;
  if ( a2 == 2 )
  {
    if ( *a6 )
    {
      result = a5;
      *a5 -= *a6;
      *a6 = 0;
    }
  }
  return result;
}
