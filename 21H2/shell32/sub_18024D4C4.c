/*
 * XREFs of sub_18024D4C4 @ 0x18024D4C4
 * Callers:
 *     sub_18024B654 @ 0x18024B654 (sub_18024B654.c)
 * Callees:
 *     sub_1800B1DCC @ 0x1800B1DCC (sub_1800B1DCC.c)
 *     sub_1800B1ECC @ 0x1800B1ECC (sub_1800B1ECC.c)
 *     sub_18024CFEC @ 0x18024CFEC (sub_18024CFEC.c)
 *     sub_18024E808 @ 0x18024E808 (sub_18024E808.c)
 */

__int64 __fastcall sub_18024D4C4(_QWORD *a1, char *a2)
{
  signed int v4; // ebx
  __int64 v5; // rcx
  signed __int64 v6; // rdx
  __int16 v7; // ax
  char *v8; // rax

  v4 = sub_1800B1ECC((__int64)a1);
  if ( v4 < 0 || (v4 = sub_18024E808(*a1, a2), v4 < 0) )
  {
    if ( (int)sub_1800B1DCC((__int64)a1) >= 0 )
      v4 = sub_18024E808(a1[2], a2);
    if ( v4 < 0 && (unsigned int)sub_18024CFEC(a1, (__int64)L"UseURL") )
    {
      v5 = 512LL;
      v6 = (char *)L"http:https:file:" - a2;
      do
      {
        if ( v5 == -2147483134 )
          break;
        v7 = *(_WORD *)&a2[v6];
        if ( !v7 )
          break;
        *(_WORD *)a2 = v7;
        a2 += 2;
        --v5;
      }
      while ( v5 );
      v8 = a2 - 2;
      if ( v5 )
        v8 = a2;
      v4 = v5 == 0 ? 0x8007007A : 0;
      *(_WORD *)v8 = 0;
    }
  }
  return (unsigned int)v4;
}
