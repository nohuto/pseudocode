/*
 * XREFs of sub_18036AB40 @ 0x18036AB40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18036E12C @ 0x18036E12C (sub_18036E12C.c)
 *     sub_18036E75C @ 0x18036E75C (sub_18036E75C.c)
 *     sub_18036EE40 @ 0x18036EE40 (sub_18036EE40.c)
 */

__int64 __fastcall sub_18036AB40(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+38h] [rbp-20h] BYREF

  v4 = sub_18036EE40(1, *(_QWORD *)(a1 + 16), 0, (unsigned int)v7, (__int64)&pv);
  if ( v4 >= 0 )
  {
    v4 = sub_18036E75C(a1, 1LL, v7, a2);
    if ( v4 >= 0 )
      sub_18036E12C(pv, *a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
