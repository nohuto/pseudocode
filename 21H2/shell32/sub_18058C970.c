/*
 * XREFs of sub_18058C970 @ 0x18058C970
 * Callers:
 *     sub_18058BD04 @ 0x18058BD04 (sub_18058BD04.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18058CA0C @ 0x18058CA0C (sub_18058CA0C.c)
 */

char __fastcall sub_18058C970(int **a1, int **a2)
{
  char result; // al
  unsigned int v5; // esi
  int v6; // ecx
  unsigned int v7; // ebp
  __int64 v8; // rdi
  __int64 v9; // rax

  if ( a1 == a2 )
    return 1;
  if ( *a1 )
    v5 = **a1;
  else
    v5 = 0;
  if ( *a2 )
    v6 = **a2;
  else
    v6 = 0;
  if ( v5 != v6 )
    return 0;
  result = 1;
  v7 = 0;
  do
  {
    if ( v7 >= v5 )
      break;
    v8 = sub_180049680(*a2, v7);
    v9 = sub_180049680(*a1, v7);
    result = sub_18058CA0C(v9, v8);
    ++v7;
  }
  while ( result );
  return result;
}
