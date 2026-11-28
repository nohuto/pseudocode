/*
 * XREFs of sub_18023659C @ 0x18023659C
 * Callers:
 *     sub_180235F94 @ 0x180235F94 (sub_180235F94.c)
 *     sub_18023675C @ 0x18023675C (sub_18023675C.c)
 * Callees:
 *     sub_18023697C @ 0x18023697C (sub_18023697C.c)
 */

__int64 __fastcall sub_18023659C(BYTE *a1)
{
  BYTE v2; // cl
  const CHAR *v3; // rax
  int v4; // ebx
  LPCSTR lpsz; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = *a1;
    if ( v2 )
    {
      if ( !IsDBCSLeadByte(v2) && (unsigned int)o_isalpha(*a1) && a1[1] == 58 && a1[2] == 92 && !a1[3]
        || *a1 == 92 && !a1[1] )
      {
        return 1LL;
      }
      if ( (unsigned int)sub_18023697C(a1, &lpsz) )
      {
        v3 = lpsz;
        v4 = 0;
        while ( *v3 )
        {
          if ( *v3 == 92 && (++v4 > 1 || !v3[1]) )
            return 0LL;
          v3 = CharNextA(v3);
        }
        return 1LL;
      }
    }
  }
  return 0LL;
}
