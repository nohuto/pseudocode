/*
 * XREFs of sub_180467FDC @ 0x180467FDC
 * Callers:
 *     sub_180466630 @ 0x180466630 (sub_180466630.c)
 *     sub_180467950 @ 0x180467950 (sub_180467950.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EDEB4 @ 0x1801EDEB4 (sub_1801EDEB4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180467FDC(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v9 = 0LL;
  sub_18001757C(&v9);
  if ( *(_QWORD *)(a1 + 72) )
  {
    v6 = sub_1801EDEB4((__int64 *)(a1 + 72), (__int64)&stru_180629910, &v9);
    v7 = v9;
  }
  else
  {
    v7 = 0LL;
    v9 = 0LL;
    v6 = -2147024809;
  }
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, _DWORD, _DWORD, _DWORD))(*(_QWORD *)v7 + 24LL))(
           v7,
           a2,
           a3,
           0LL,
           0,
           0,
           0) < 0 )
      *(_BYTE *)(a1 + 48) = 1;
    v6 = 0;
  }
  else
  {
    sub_1800D1940(
      (int)retaddr,
      1036,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v6);
  }
  sub_18001757C(&v9);
  return (unsigned int)v6;
}
