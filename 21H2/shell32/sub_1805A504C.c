/*
 * XREFs of sub_1805A504C @ 0x1805A504C
 * Callers:
 *     sub_18059DA50 @ 0x18059DA50 (sub_18059DA50.c)
 *     sub_18059EBC0 @ 0x18059EBC0 (sub_18059EBC0.c)
 * Callees:
 *     sub_180069AB4 @ 0x180069AB4 (sub_180069AB4.c)
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 *     sub_1800EA988 @ 0x1800EA988 (sub_1800EA988.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805A504C(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD v3[2]; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v4[3]; // [rsp+30h] [rbp-9h] BYREF
  __int16 v5; // [rsp+48h] [rbp+Fh]
  _QWORD v6[2]; // [rsp+50h] [rbp+17h] BYREF
  __int64 (__fastcall **v7)(_QWORD, __int64); // [rsp+60h] [rbp+27h] BYREF
  __int64 v8; // [rsp+68h] [rbp+2Fh]
  unsigned int v9; // [rsp+74h] [rbp+3Bh]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+5Fh]
  __int64 v11; // [rsp+A8h] [rbp+6Fh] BYREF

  v11 = a2;
  v3[0] = a1;
  v3[1] = &v11;
  v4[0] = retaddr;
  v4[1] = "shell\\shell32\\banners\\bannerbase.cpp";
  v4[2] = "BannerButtonInit";
  v5 = 108;
  sub_180074260(dword_180705E88, 1u, 116);
  v6[0] = off_1805F6748;
  v6[1] = v3;
  sub_1800EA988((__int64)&v7, 10397285, (__int64)v4);
  result = sub_180069AB4((__int64)v6, &v7);
  if ( v8 )
  {
    result = v9;
    *(_DWORD *)(v8 + 16) = v9;
  }
  return result;
}
