/*
 * XREFs of sub_1800CE890 @ 0x1800CE890
 * Callers:
 *     sub_1800CE5F8 @ 0x1800CE5F8 (sub_1800CE5F8.c)
 *     sub_18046DCEC @ 0x18046DCEC (sub_18046DCEC.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800CE950 @ 0x1800CE950 (sub_1800CE950.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800CE890(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  v9 = 0LL;
  sub_180018090(&v9);
  v4 = sub_1800CE950(&qword_18061F898, a1, &xmmword_18061F9A8, &v9);
  v5 = v4;
  v6 = -2147023741;
  if ( v4 != -2147023741 )
  {
    if ( v4 < 0 )
    {
      sub_1800D1940(
        retaddr,
        530LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultBrowser.cpp",
        (unsigned int)v4);
      v6 = v5;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v9 + 24LL))(v9, 458757LL, 0LL, a2);
      v6 = v7;
      if ( v7 < 0 )
        sub_1800D1940(
          retaddr,
          531LL,
          "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultBrowser.cpp",
          (unsigned int)v7);
      else
        v6 = 0;
    }
  }
  sub_180018090(&v9);
  return v6;
}
