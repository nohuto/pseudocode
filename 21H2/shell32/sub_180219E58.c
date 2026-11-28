/*
 * XREFs of sub_180219E58 @ 0x180219E58
 * Callers:
 *     sub_18006A7E0 @ 0x18006A7E0 (sub_18006A7E0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_1802249C0 @ 0x1802249C0 (sub_1802249C0.c)
 */

int *__fastcall sub_180219E58(__int64 a1)
{
  int *result; // rax
  int v3; // ebx

  result = *(int **)(a1 + 856);
  if ( result )
    v3 = *result;
  else
    v3 = 0;
  while ( --v3 >= 0 )
  {
    result = (int *)sub_180040E20(*(_QWORD *)(a1 + 856), v3);
    if ( result[6] )
    {
      if ( *(_QWORD *)result )
      {
        sub_1802249C0(result, 0LL);
        result = (int *)sub_18004C7D0(*(int **)(a1 + 856), v3);
      }
    }
  }
  return result;
}
