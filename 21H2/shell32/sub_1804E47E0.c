/*
 * XREFs of sub_1804E47E0 @ 0x1804E47E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18050AA40 @ 0x18050AA40 (sub_18050AA40.c)
 */

__int64 __fastcall sub_1804E47E0(__int64 a1, __int64 a2, int a3)
{
  int v6; // ebx
  _WORD v8[264]; // [rsp+20h] [rbp-228h] BYREF

  v6 = -2147024809;
  if ( (*(_DWORD *)(a1 + 1124) || SHRestricted(REST_NOCHANGINGWALLPAPER)) && (a3 & 0x4000000) == 0 )
  {
    return 1;
  }
  else if ( a2 )
  {
    v6 = sub_180092E30(v8, 260LL, a2);
    if ( v6 >= 0 )
    {
      v6 = sub_18050AA40(v8, 260LL);
      if ( v6 >= 0 )
      {
        v6 = sub_180092E30((_WORD *)(a1 + 44), 260LL, (__int64)v8);
        *(_DWORD *)(a1 + 1108) = 1;
      }
    }
  }
  return (unsigned int)v6;
}
