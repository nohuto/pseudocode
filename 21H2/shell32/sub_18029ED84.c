/*
 * XREFs of sub_18029ED84 @ 0x18029ED84
 * Callers:
 *     sub_18029E704 @ 0x18029E704 (sub_18029E704.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_18005807C @ 0x18005807C (sub_18005807C.c)
 */

__int64 __fastcall sub_18029ED84(IStream *pstm, ULONG *a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  _WORD *v8; // rdi
  void *pv; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = IStream_Read(pstm, a2, 0x1Cu);
  if ( v6 >= 0 )
  {
    v6 = -2147418113;
    if ( *a2 == 28 )
    {
      v7 = a2[1];
      if ( (unsigned int)(v7 - 2) <= 0xFFFD )
      {
        v6 = sub_18004867C(v7, 1, (unsigned int)v7, &pv);
        if ( v6 >= 0 )
        {
          v8 = pv;
          v6 = IStream_Read(pstm, pv, a2[1]);
          if ( v6 >= 0 )
          {
            if ( (unsigned int)sub_18005807C(v8, a2[1]) )
            {
              *a3 = v8;
              v8 = 0LL;
            }
            else
            {
              v6 = -2147024883;
            }
          }
          CoTaskMemFree(v8);
        }
      }
    }
  }
  return (unsigned int)v6;
}
