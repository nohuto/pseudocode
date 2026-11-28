/*
 * XREFs of sub_18036AAA0 @ 0x18036AAA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18036A050 @ 0x18036A050 (sub_18036A050.c)
 *     sub_18036E12C @ 0x18036E12C (sub_18036E12C.c)
 *     sub_18036E48C @ 0x18036E48C (sub_18036E48C.c)
 */

__int64 __fastcall sub_18036AAA0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-30h] BYREF

  v5 = sub_18036A050(a1, 1, a2, (int)v9, (__int64)&pv);
  if ( v5 >= 0 )
  {
    v5 = sub_18036E48C(a1, 1LL, v9, a3, v7);
    if ( v5 >= 0 )
      sub_18036E12C(pv, *a3);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
