/*
 * XREFs of sub_1805227D4 @ 0x1805227D4
 * Callers:
 *     sub_180522CCC @ 0x180522CCC (sub_180522CCC.c)
 *     sub_180522E30 @ 0x180522E30 (sub_180522E30.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 */

HRESULT __fastcall sub_1805227D4(__int64 a1, __int64 a2, __int64 a3, IUnknown *a4)
{
  HRESULT result; // eax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8[8]; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)a1 = a2;
  if ( a3 )
  {
    v8[0] = 1;
    v7 = a3;
    sub_180018090((__int64 *)(a1 + 32));
    result = sub_180022C38((__int64 *)(a1 + 32), (__int64)&iid, &v7, v8);
  }
  else
  {
    result = 0;
  }
  if ( result >= 0 )
  {
    if ( a4 )
      return SHGetIDListFromObject(a4, (LPITEMIDLIST *)(a1 + 24));
  }
  return result;
}
