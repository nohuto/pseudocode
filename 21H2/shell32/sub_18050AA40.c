/*
 * XREFs of sub_18050AA40 @ 0x18050AA40
 * Callers:
 *     sub_180037580 @ 0x180037580 (sub_180037580.c)
 *     sub_1804E47E0 @ 0x1804E47E0 (sub_1804E47E0.c)
 *     sub_1804E4B40 @ 0x1804E4B40 (sub_1804E4B40.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18050AA40(_WORD *a1, unsigned int a2)
{
  int v4; // ebx
  _WORD v6[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = sub_1800C6D7C(v6, 260LL, (__int64)a1, a2);
  if ( v4 >= 0 && !(unsigned int)SHExpandEnvironmentStringsW(v6, a1, a2) )
    return (unsigned int)sub_180092E30(a1, a2, (__int64)v6);
  return (unsigned int)v4;
}
