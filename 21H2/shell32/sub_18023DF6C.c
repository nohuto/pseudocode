/*
 * XREFs of sub_18023DF6C @ 0x18023DF6C
 * Callers:
 *     sub_1803CF6D0 @ 0x1803CF6D0 (sub_1803CF6D0.c)
 * Callees:
 *     sub_1800577D0 @ 0x1800577D0 (sub_1800577D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18023DF6C(void *a1)
{
  unsigned int v1; // ebx
  DWORD dwSize[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR ExeName[264]; // [rsp+30h] [rbp-228h] BYREF

  dwSize[0] = 260;
  v1 = 0;
  if ( QueryFullProcessImageNameW(a1, 0, ExeName, dwSize) )
    return sub_1800577D0(ExeName) != 0;
  return v1;
}
