/*
 * XREFs of SHELL32_SHIsVirtualDevice_0 @ 0x1803750B0
 * Callers:
 *     SHELL32_SHIsVirtualDevice @ 0x1802CC2B0 (SHELL32_SHIsVirtualDevice.c)
 *     sub_180374E60 @ 0x180374E60 (sub_180374E60.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803C025C @ 0x1803C025C (sub_1803C025C.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall SHELL32_SHIsVirtualDevice_0(__int64 a1)
{
  BOOL v1; // ebx
  _BYTE v3[8]; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h]

  v1 = 0;
  pv = 0LL;
  if ( (int)sub_1803C025C(a1, v3) >= 0 )
    v1 = v3[0] != 0;
  CoTaskMemFree(pv);
  return v1;
}
