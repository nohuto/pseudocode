/*
 * XREFs of sub_18027ED70 @ 0x18027ED70
 * Callers:
 *     sub_18027F438 @ 0x18027F438 (sub_18027F438.c)
 *     sub_1802816D0 @ 0x1802816D0 (sub_1802816D0.c)
 * Callees:
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180272814 @ 0x180272814 (sub_180272814.c)
 *     sub_18027DD1C @ 0x18027DD1C (sub_18027DD1C.c)
 *     sub_18028496C @ 0x18028496C (sub_18028496C.c)
 *     sub_1802854B0 @ 0x1802854B0 (sub_1802854B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027ED70(IUnknown *punkSite, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  HWND v7; // rsi
  int v8; // ebx
  LPVOID v9; // rax
  __int64 v10; // rdi
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-10h] BYREF

  *a5 = 0LL;
  sub_180064F90(punkSite, &phwnd);
  v7 = phwnd;
  v8 = sub_1802854B0(a2, phwnd, 0LL, &v14);
  if ( v8 >= 0 )
  {
    v8 = sub_18028496C(punkSite, (__int64)v13, (__int64)&v12);
    if ( v8 >= 0 )
    {
      v9 = sub_1800B8AC0(0x58uLL);
      v13[1] = (__int64)v9;
      if ( v9 )
        v10 = sub_18027DD1C((__int64)v9, (__int64)punkSite, (__int64)v7, v13[0], v14, v12);
      else
        v10 = 0LL;
      if ( v10 )
      {
        v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_180623698, a5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      else
      {
        v8 = -2147024882;
      }
      sub_180272814(v13[0]);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v8;
}
