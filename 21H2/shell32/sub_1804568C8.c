/*
 * XREFs of sub_1804568C8 @ 0x1804568C8
 * Callers:
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 */

__int64 __fastcall sub_1804568C8(__int64 *pData, char *Src, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v11[4]; // [rsp+28h] [rbp-10h] BYREF

  v8 = sub_1800358A8(Src, pData);
  if ( v8 >= 0 )
  {
    v11[0] = 1;
    v10 = a3;
    sub_180018090(pData + 13);
    v8 = sub_180022C38(pData + 13, (__int64)&stru_180620D60, &v10, v11);
    if ( v8 >= 0 )
    {
      v11[0] = 1;
      v10 = a5;
      sub_180018090(pData + 15);
      v8 = sub_180022C38(pData + 15, (__int64)&stru_18061F098, &v10, v11);
      if ( v8 >= 0 )
      {
        if ( a4 )
        {
          v11[0] = 1;
          v10 = a4;
          sub_180018090(pData + 14);
          v8 = sub_180022C38(pData + 14, (__int64)&stru_18061CBB8, &v10, v11);
        }
        if ( v8 >= 0 && !SHCreateThread(sub_18045A090, pData, 0x48u, 0LL) )
          return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v8;
}
