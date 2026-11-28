/*
 * XREFs of sub_180205764 @ 0x180205764
 * Callers:
 *     sub_180089544 @ 0x180089544 (sub_180089544.c)
 *     sub_180348F58 @ 0x180348F58 (sub_180348F58.c)
 *     sub_180415A68 @ 0x180415A68 (sub_180415A68.c)
 *     sub_1804248CC @ 0x1804248CC (sub_1804248CC.c)
 *     sub_180425FE0 @ 0x180425FE0 (sub_180425FE0.c)
 *     sub_1804C2F70 @ 0x1804C2F70 (sub_1804C2F70.c)
 * Callees:
 *     sub_18002667C @ 0x18002667C (sub_18002667C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180205764(_QWORD *a1, __int128 *a2, ULONG *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0;
  propvarIn.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = sub_18002667C(a1, (__int64)&v6, &propvarIn);
  if ( v4 >= 0 )
  {
    *a3 = 0;
    if ( propvarIn.vt )
      v4 = PropVariantToUInt32(&propvarIn, a3);
    else
      v4 = -2147023728;
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)v4;
}
