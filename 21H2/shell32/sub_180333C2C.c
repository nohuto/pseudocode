/*
 * XREFs of sub_180333C2C @ 0x180333C2C
 * Callers:
 *     sub_18033A338 @ 0x18033A338 (sub_18033A338.c)
 * Callees:
 *     sub_18033A29C @ 0x18033A29C (sub_18033A29C.c)
 */

__int64 __fastcall sub_180333C2C(int a1, int a2, int a3, int a4)
{
  int v5; // ebx
  __int64 result; // rax

  v5 = a3;
  for ( result = 0LL; v5 <= a4; ++v5 )
  {
    if ( (int)result < 0 )
      break;
    result = sub_18033A29C(a1, a2, a3, v5, v5);
  }
  return result;
}
