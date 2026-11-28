/*
 * XREFs of sub_18041600C @ 0x18041600C
 * Callers:
 *     sub_180415C10 @ 0x180415C10 (sub_180415C10.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804159B8 @ 0x1804159B8 (sub_1804159B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041600C(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v6; // r10
  int v8; // ebx
  __int64 v10; // [rsp+50h] [rbp-58h] BYREF
  int v11; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v12[8]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v13[8]; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v14[8]; // [rsp+70h] [rbp-38h] BYREF

  v6 = a2;
  *a3 = 0;
  *a4 = 0;
  v10 = 0LL;
  if ( a2 || (sub_18001757C(&v10), v8 = sub_1804159B8(&v10), v6 = v10, v8 >= 0) )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, int *, _BYTE *, _BYTE *, _BYTE *, _DWORD *, _QWORD))(*(_QWORD *)v6 + 56LL))(
           v6,
           a1,
           &v11,
           v14,
           v13,
           v12,
           a4,
           0LL);
    if ( v8 >= 0 )
      *a3 = v11;
  }
  sub_18001757C(&v10);
  return (unsigned int)v8;
}
