/*
 * XREFs of sub_1805636E0 @ 0x1805636E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18054267C @ 0x18054267C (sub_18054267C.c)
 *     sub_180563BF4 @ 0x180563BF4 (sub_180563BF4.c)
 */

__int64 __fastcall sub_1805636E0(__int64 a1, __int64 a2, __int64 a3, const ITEMIDLIST *a4, const ITEMIDLIST *a5)
{
  unsigned int v5; // ebp
  int v8; // edi
  LPITEMIDLIST v9; // rbx
  LPITEMIDLIST v10; // rsi
  __int64 v11; // rcx
  int v12; // eax
  LPITEMIDLIST v13; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST v14; // [rsp+60h] [rbp+8h] BYREF

  v5 = a3;
  if ( (*(_BYTE *)(a1 + 184) & 8) != 0 )
    return 0LL;
  if ( (a3 & 0xC05C000) == 0 )
  {
    v9 = 0LL;
    v14 = 0LL;
    v10 = 0LL;
    v13 = 0LL;
    if ( a4 )
    {
      v8 = sub_18054267C(a1, 1, a4, &v14);
      if ( v8 < 0 )
        goto LABEL_14;
      if ( a5 )
      {
        v12 = sub_18054267C(v11, 1, a5, &v13);
        v10 = v13;
        v8 = v12;
      }
      if ( v8 < 0 )
      {
LABEL_14:
        v9 = v14;
        goto LABEL_12;
      }
      v9 = v14;
    }
    v8 = sub_180563BF4(a1 - 184, a2, v5, v9, v10);
LABEL_12:
    CoTaskMemFree(v9);
    CoTaskMemFree(v10);
    return (unsigned int)v8;
  }
  return (unsigned int)sub_180563BF4(a1 - 184, a2, a3, a4, a5);
}
