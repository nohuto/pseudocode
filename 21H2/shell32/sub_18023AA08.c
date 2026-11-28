/*
 * XREFs of sub_18023AA08 @ 0x18023AA08
 * Callers:
 *     sub_180233014 @ 0x180233014 (sub_180233014.c)
 *     sub_180237A9C @ 0x180237A9C (sub_180237A9C.c)
 * Callees:
 *     sub_18023AE60 @ 0x18023AE60 (sub_18023AE60.c)
 */

__int64 __fastcall sub_18023AA08(_QWORD *a1, int a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a1[11] )
    return 0LL;
  if ( a2 )
    return sub_18023AE60(a1);
  return result;
}
