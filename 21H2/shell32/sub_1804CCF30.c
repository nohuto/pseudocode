/*
 * XREFs of sub_1804CCF30 @ 0x1804CCF30
 * Callers:
 *     sub_1804CDA40 @ 0x1804CDA40 (sub_1804CDA40.c)
 * Callees:
 *     sub_1804CE894 @ 0x1804CE894 (sub_1804CE894.c)
 */

__int64 __fastcall sub_1804CCF30(__int64 a1, unsigned int a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  __int64 result; // rax
  unsigned int v6; // edi
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v4 = *a4;
  result = 0LL;
  v6 = 0;
  if ( a2 )
  {
    while ( (int)result >= 0 )
    {
      result = sub_1804CE894(a1 - 24, *a3, *a4, &v11);
      if ( (int)result >= 0 )
        v4 &= v11;
      ++v6;
      ++a3;
      if ( v6 >= a2 )
      {
        if ( (int)result < 0 )
          return result;
        goto LABEL_7;
      }
    }
  }
  else
  {
LABEL_7:
    *a4 = v4;
  }
  return result;
}
