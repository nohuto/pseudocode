/*
 * XREFs of sub_18048AAD0 @ 0x18048AAD0
 * Callers:
 *     sub_18048B680 @ 0x18048B680 (sub_18048B680.c)
 * Callees:
 *     sub_18002A470 @ 0x18002A470 (sub_18002A470.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     sub_18009BE90 @ 0x18009BE90 (sub_18009BE90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18048AAD0(__int64 a1, unsigned int *a2, _QWORD *a3)
{
  __int64 result; // rax
  unsigned int CachedImageIndexW; // eax
  __int64 v7; // r8
  _DWORD v8[136]; // [rsp+30h] [rbp-238h] BYREF

  *a3 = 0LL;
  memset(&v8[1], 0, 0x21CuLL);
  v8[0] = 544;
  result = sub_18009BE90(0, (__int64)v8);
  if ( (int)result >= 0 )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)&v8[6], v8[5], 0);
    if ( CachedImageIndexW == -1 )
      return 2147500037LL;
    else
      return sub_18002A470(0LL, CachedImageIndexW, v7, a2, a3);
  }
  return result;
}
