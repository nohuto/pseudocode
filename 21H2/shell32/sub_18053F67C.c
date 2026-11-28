/*
 * XREFs of sub_18053F67C @ 0x18053F67C
 * Callers:
 *     sub_18053F9BC @ 0x18053F9BC (sub_18053F9BC.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall sub_18053F67C(unsigned __int64 *a1, unsigned __int8 *a2, unsigned int a3)
{
  unsigned __int64 v3; // r9
  __int64 v5; // r11
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int64 *result; // rax

  v3 = -1LL;
  if ( a3 > 4 )
  {
    v5 = ((a3 - 5) >> 2) + 1;
    do
    {
      v6 = 4LL;
      do
      {
        v7 = *a2++;
        v3 = (v3 >> 8) ^ qword_18064D6F0[(unsigned __int8)v3 ^ v7];
        --v6;
      }
      while ( v6 );
      a3 -= 4;
      --v5;
    }
    while ( v5 );
  }
  for ( ; a3; --a3 )
  {
    v8 = *a2++;
    v3 = (v3 >> 8) ^ qword_18064D6F0[(unsigned __int8)v3 ^ v8];
  }
  result = a1;
  *a1 = v3;
  return result;
}
