/*
 * XREFs of sub_180493A38 @ 0x180493A38
 * Callers:
 *     sub_180327600 @ 0x180327600 (sub_180327600.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180493A38(int a1)
{
  int *v2; // r9
  char result; // al
  unsigned int i; // r8d
  int v5; // edx
  char v6; // cl

  v2 = (int *)&unk_18066E4A8;
  result = 1;
  for ( i = 0; i < 4; ++i )
  {
    if ( !result )
      break;
    v5 = *v2;
    v6 = 0;
    ++v2;
    if ( a1 != v5 )
      v6 = result;
    result = v6;
  }
  return result;
}
