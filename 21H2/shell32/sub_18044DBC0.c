/*
 * XREFs of sub_18044DBC0 @ 0x18044DBC0
 * Callers:
 *     sub_1800667A0 @ 0x1800667A0 (sub_1800667A0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_180451A00 @ 0x180451A00 (sub_180451A00.c)
 *     sub_180455430 @ 0x180455430 (sub_180455430.c)
 */

unsigned int *__fastcall sub_18044DBC0(__int64 a1, __int64 a2)
{
  unsigned int *result; // rax
  unsigned int v5; // edi
  unsigned int v6; // ebx
  __int64 v7; // r14
  int v8; // ebp

  result = *(unsigned int **)(a1 + 16);
  if ( result )
    v5 = *result;
  else
    v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= v5 )
      break;
    v7 = sub_180040E20(*(_QWORD *)(a1 + 16), v6);
    result = (unsigned int *)sub_180451A00(v7, a2, 0LL);
    v8 = (int)result;
    if ( (_DWORD)result )
    {
      sub_180455430(v7, 0LL);
      result = (unsigned int *)sub_18004C7D0(*(int **)(a1 + 16), v6);
    }
    ++v6;
  }
  while ( !v8 );
  return result;
}
