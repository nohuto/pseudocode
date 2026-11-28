/*
 * XREFs of sub_180236650 @ 0x180236650
 * Callers:
 *     sub_18023675C @ 0x18023675C (sub_18023675C.c)
 * Callees:
 *     sub_180235D68 @ 0x180235D68 (sub_180235D68.c)
 *     sub_18023697C @ 0x18023697C (sub_18023697C.c)
 */

__int64 __fastcall sub_180236650(BYTE *a1, BYTE **a2)
{
  BYTE *v3; // rbx
  LPCSTR v4; // rsi
  LPSTR v5; // rax
  LPSTR v6; // rdi
  CHAR *v7; // rsi
  LPSTR v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rbx
  LPCSTR lpsz; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  if ( a1 && *a1 && a2 )
  {
    *a2 = 0LL;
    if ( (unsigned int)sub_18023697C(a1, &lpsz) )
    {
      v4 = lpsz;
      v5 = sub_180235D68((LPSTR)lpsz);
      v6 = v5;
      if ( !v5 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( v4[v10] );
        v3 = (BYTE *)&v4[v10];
        goto LABEL_22;
      }
      v7 = v5 + 1;
      v8 = sub_180235D68(v5 + 1);
      v3 = (BYTE *)v8;
      if ( !v8 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( v6[v9] );
        v3 = (BYTE *)&v6[v9];
        goto LABEL_22;
      }
      if ( v8 != v7 )
        goto LABEL_21;
LABEL_22:
      *a2 = v3;
      return 0LL;
    }
    if ( *v3 == 92 && v3[1] != 92 )
    {
LABEL_21:
      ++v3;
      goto LABEL_22;
    }
    if ( !IsDBCSLeadByte(*v3) && (unsigned int)o_isalpha(*v3) && v3[1] == 58 )
    {
      v3 += 2;
      if ( *v3 != 92 )
        goto LABEL_22;
      goto LABEL_21;
    }
  }
  return 2147942487LL;
}
