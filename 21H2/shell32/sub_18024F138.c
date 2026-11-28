/*
 * XREFs of sub_18024F138 @ 0x18024F138
 * Callers:
 *     sub_1800034EC @ 0x1800034EC (sub_1800034EC.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     sub_18009BE90 @ 0x18009BE90 (sub_18009BE90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18024F138(UINT uIconFlags)
{
  unsigned int v2; // ebx
  _DWORD v4[136]; // [rsp+20h] [rbp-238h] BYREF

  v2 = -1;
  memset(&v4[1], 0, 0x21CuLL);
  v4[0] = 544;
  if ( (int)sub_18009BE90(2u, (__int64)v4) >= 0 )
    return (unsigned int)Shell_GetCachedImageIndexW((LPCWSTR)&v4[6], v4[5], uIconFlags);
  return v2;
}
