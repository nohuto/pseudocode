/*
 * XREFs of sub_180321600 @ 0x180321600
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803222D4 @ 0x1803222D4 (sub_1803222D4.c)
 */

__int64 __fastcall sub_180321600(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  DWORD v4; // edx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v8; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0;
  v4 = *(_DWORD *)(a1 + 64);
  memset(&v8, 0, sizeof(v8));
  SHGetSetSettings(&v8, v4, 0);
  if ( (unsigned int)sub_1803222D4(a1 - 16, &v8) )
    *a4 |= 8u;
  return 0LL;
}
