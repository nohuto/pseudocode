/*
 * XREFs of sub_180127774 @ 0x180127774
 * Callers:
 *     sub_1802A6918 @ 0x1802A6918 (sub_1802A6918.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A60F4 @ 0x1802A60F4 (sub_1802A60F4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180127774()
{
  int v0; // eax
  unsigned int v1; // ebx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4; // [rsp+38h] [rbp-30h]
  _BYTE v5[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v6 = 0LL;
  v4 = 0LL;
  sub_180059270(&hstringHeader, L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers", 0x3Fu, 0x3Eu);
  if ( (int)sub_1802A60F4(v4, &v6) < 0 )
    goto LABEL_5;
  v0 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 72LL))(v6, v5);
  v1 = v0;
  if ( v0 >= 0 )
  {
    dword_180702658 = 2 - (v5[0] != 0);
LABEL_5:
    v1 = 0;
    goto LABEL_6;
  }
  sub_1800D1940(
    (int)retaddr,
    812,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    v0);
LABEL_6:
  sub_18001757C(&v6);
  return v1;
}
