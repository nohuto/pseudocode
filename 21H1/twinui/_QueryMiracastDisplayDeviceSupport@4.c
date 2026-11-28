/*
 * XREFs of _QueryMiracastDisplayDeviceSupport@4 @ 0x103D3E64
 * Callers:
 *     ?IsMiracastSupported@@YG_NXZ @ 0x103D44DD (-IsMiracastSupported@@YG_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall QueryMiracastDisplayDeviceSupport(_DWORD *this)
{
  int v3; // eax
  int v4; // [esp+8h] [ebp-10h] BYREF
  int v5; // [esp+Ch] [ebp-Ch]
  int v6; // [esp+10h] [ebp-8h]

  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( !this )
    return -2147024809;
  v3 = D3DKMTNetDispQueryMiracastDisplayDeviceSupport(&v4);
  if ( v3 < 0 )
    return (unsigned int)&_ImageBase | v3;
  *(_BYTE *)this = v4;
  this[1] = v5;
  *((_BYTE *)this + 8) = v6;
  return 0;
}
