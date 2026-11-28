/*
 * XREFs of sub_180454ED4 @ 0x180454ED4
 * Callers:
 *     sub_1800763C8 @ 0x1800763C8 (sub_1800763C8.c)
 * Callees:
 *     sub_180455068 @ 0x180455068 (sub_180455068.c)
 */

int *__fastcall sub_180454ED4(__int64 a1)
{
  int *result; // rax
  int v2; // ebx
  int v4; // edi

  result = *(int **)(a1 + 176);
  v2 = 0;
  if ( result )
    v4 = *result;
  else
    v4 = 0;
  if ( v4 > 0 )
  {
    do
      result = (int *)sub_180455068(a1, (unsigned int)v2++, 1LL);
    while ( v2 < v4 );
  }
  return result;
}
