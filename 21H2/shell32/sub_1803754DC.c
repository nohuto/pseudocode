/*
 * XREFs of sub_1803754DC @ 0x1803754DC
 * Callers:
 *     SHELL32_TryVirtualDiscImageDriveEject @ 0x1802CC390 (SHELL32_TryVirtualDiscImageDriveEject.c)
 *     sub_180372B40 @ 0x180372B40 (sub_180372B40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803C000C @ 0x1803C000C (sub_1803C000C.c)
 *     sub_1803C025C @ 0x1803C025C (sub_1803C025C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803754DC(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v5; // ebx
  char v6; // cl
  _BYTE v8[8]; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h]

  *a3 = 0;
  pv = 0LL;
  v5 = sub_1803C025C(a1, v8);
  if ( v5 >= 0 )
  {
    v6 = v8[0];
    *a3 = v8[0];
    if ( v6 )
      v5 = sub_1803C000C(pv, a2);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v5;
}
