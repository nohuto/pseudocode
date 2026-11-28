/*
 * XREFs of sub_1804C3610 @ 0x1804C3610
 * Callers:
 *     sub_18001E900 @ 0x18001E900 (sub_18001E900.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1804CF990 @ 0x1804CF990 (sub_1804CF990.c)
 *     sub_1804D071C @ 0x1804D071C (sub_1804D071C.c)
 */

int *__fastcall sub_1804C3610(__int64 a1)
{
  int *result; // rax
  int v3; // ebx
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rax
  void *v7; // rax

  result = *(int **)(a1 + 48);
  if ( result )
    v3 = *result;
  else
    v3 = 0;
  v4 = v3 - 1;
  if ( v4 >= 0 )
  {
    v5 = v4;
    do
    {
      result = (int *)sub_180049680(*(int **)(a1 + 48), v5);
      if ( result )
      {
        result = (int *)sub_180049680(*(int **)(a1 + 48), v5);
        if ( *(int **)(a1 + 40) != result )
        {
          v6 = sub_180049680(*(int **)(a1 + 48), v5);
          sub_1804D071C(v6, 1028LL, 0LL, 0LL);
          v7 = (void *)sub_180049680(*(int **)(a1 + 48), v5);
          sub_1804CF990(v7);
          result = (int *)sub_180047A80(*(_QWORD *)(a1 + 48), v4);
        }
      }
      --v5;
      --v4;
    }
    while ( v4 >= 0 );
  }
  return result;
}
