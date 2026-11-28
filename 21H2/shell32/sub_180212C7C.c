/*
 * XREFs of sub_180212C7C @ 0x180212C7C
 * Callers:
 *     sub_180213940 @ 0x180213940 (sub_180213940.c)
 *     sub_1802B577C @ 0x1802B577C (sub_1802B577C.c)
 *     sub_1802B5F20 @ 0x1802B5F20 (sub_1802B5F20.c)
 * Callees:
 *     sub_1800C0098 @ 0x1800C0098 (sub_1800C0098.c)
 *     sub_1800C013C @ 0x1800C013C (sub_1800C013C.c)
 *     sub_180212E20 @ 0x180212E20 (sub_180212E20.c)
 */

__int64 __fastcall sub_180212C7C(const ITEMIDLIST *a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // ebp
  int v8; // eax
  __int64 v9; // rsi
  int v10; // edi
  __int64 *v11; // rbx
  __int64 *v12; // rax
  unsigned int v14; // [rsp+60h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v14 = 0;
  pv = 0LL;
  v7 = 1;
  v8 = sub_1800C013C(a1, (__int64 **)&pv, &v14);
  v9 = v14;
  v10 = v8;
  v11 = (__int64 *)pv;
  if ( v8 >= 0 )
  {
    if ( v14 )
    {
      v7 = v14 + 1;
      v12 = (__int64 *)CoTaskMemRealloc(pv, 8LL * (v14 + 1));
      if ( v12 )
      {
        v11 = v12;
        v12[v9] = *a2;
      }
      else
      {
        v10 = -2147024882;
      }
    }
    if ( v10 >= 0 )
    {
      if ( v11 )
        a2 = v11;
      v10 = sub_180212E20(a1, a2, v7, a4);
    }
  }
  if ( v11 )
    sub_1800C0098(v11, v9);
  return (unsigned int)v10;
}
