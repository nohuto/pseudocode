/*
 * XREFs of sub_180415208 @ 0x180415208
 * Callers:
 *     sub_180415A68 @ 0x180415A68 (sub_180415A68.c)
 * Callees:
 *     sub_18002667C @ 0x18002667C (sub_18002667C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180415208(_QWORD *a1, __int128 *a2, ULONGLONG *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  propvarIn.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = sub_18002667C(a1, (__int64)&v6, &propvarIn);
  if ( v4 >= 0 )
  {
    *a3 = 0LL;
    if ( propvarIn.vt )
      v4 = PropVariantToUInt64(&propvarIn, a3);
    else
      v4 = -2147023728;
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)v4;
}
