/*
 * XREFs of sub_180447310 @ 0x180447310
 * Callers:
 *     sub_180448790 @ 0x180448790 (sub_180448790.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 */

int __fastcall sub_180447310(__int64 a1, IUnknown *a2, __int64 a3, int a4)
{
  int result; // eax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9[8]; // [rsp+28h] [rbp-20h] BYREF

  v9[0] = 1;
  v8 = a3;
  sub_180018090((__int64 *)(a1 + 16));
  result = sub_180022C38((__int64 *)(a1 + 16), (__int64)&stru_18061CBB8, &v8, v9);
  if ( result >= 0 )
  {
    result = SHGetIDListFromObject(a2, (LPITEMIDLIST *)(a1 + 24));
    if ( result >= 0 )
      *(_DWORD *)(a1 + 8) = a4;
  }
  return result;
}
