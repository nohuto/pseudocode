/*
 * XREFs of sub_18037DF90 @ 0x18037DF90
 * Callers:
 *     sub_18037D350 @ 0x18037D350 (sub_18037D350.c)
 *     sub_18037D370 @ 0x18037D370 (sub_18037D370.c)
 * Callees:
 *     ILCloneFirst @ 0x180044CD0 (ILCloneFirst.c)
 *     sub_18037E094 @ 0x18037E094 (sub_18037E094.c)
 *     sub_180383694 @ 0x180383694 (sub_180383694.c)
 *     sub_180386B60 @ 0x180386B60 (sub_180386B60.c)
 *     sub_1803878B0 @ 0x1803878B0 (sub_1803878B0.c)
 */

__int64 __fastcall sub_18037DF90(__int64 a1, const ITEMIDLIST *a2, int *a3, int a4)
{
  int v8; // ebx
  unsigned int v9; // ebp
  int v10; // eax
  __int64 v11; // rdi
  LPITEMIDLIST v12; // rsi
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-20h] BYREF

  v8 = -1;
  v9 = -2147024882;
  if ( (int)sub_1803878B0(a1, (_DWORD)a2, 0, 0, 0LL, (__int64)&pv, (__int64)&v15) >= 0 )
  {
    v10 = sub_18037E094(a1, a2);
    v11 = v15;
    if ( !v10 || (sub_180386B60(v15), v8 = *(_DWORD *)(v11 + 1100), v8 == -1) )
    {
      v12 = ILCloneFirst(a2);
      if ( v12 )
      {
        sub_180386B60(v11);
        v8 = *(_DWORD *)(v11 + 1096);
        if ( v8 == -1 )
          v8 = sub_180383694(v11, pv);
        CoTaskMemFree(v12);
      }
    }
    CoTaskMemFree(pv);
  }
  if ( v8 != -1 )
  {
    if ( a4 != 1 )
      v8 <<= 8;
    v9 = 0;
    *a3 = v8;
  }
  return v9;
}
