/*
 * XREFs of sub_1804DC9E0 @ 0x1804DC9E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18037FE3C @ 0x18037FE3C (sub_18037FE3C.c)
 *     sub_1804DDDE8 @ 0x1804DDDE8 (sub_1804DDDE8.c)
 */

__int64 __fastcall sub_1804DC9E0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  void *v3; // rbx
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  pv = 0LL;
  result = sub_1804DDDE8(a1, a2, 0LL, &pv);
  v3 = (void *)result;
  if ( result )
  {
    sub_18037FE3C((const ITEMIDLIST *)result);
    CoTaskMemFree(v3);
    CoTaskMemFree(pv);
    return 1LL;
  }
  return result;
}
