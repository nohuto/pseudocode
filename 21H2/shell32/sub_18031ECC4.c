/*
 * XREFs of sub_18031ECC4 @ 0x18031ECC4
 * Callers:
 *     sub_1800A52D0 @ 0x1800A52D0 (sub_1800A52D0.c)
 * Callees:
 *     sub_1800033DC @ 0x1800033DC (sub_1800033DC.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031ECC4(__int64 a1, int a2, _WORD *a3, unsigned int a4)
{
  __int64 v4; // r14
  int v8; // ebx
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, __int64, __int64, LPVOID *); // rdi
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, __int64, LPVOID *); // rdi
  __int64 v14; // rax
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v17; // [rsp+38h] [rbp-50h] BYREF

  v4 = a4;
  v17 = 0LL;
  v8 = sub_1800033DC(a1, (__int64)&v17);
  if ( v8 >= 0 )
  {
    v9 = v17;
    v10 = *(int (__fastcall **)(__int64, __int64, __int64, LPVOID *))(*(_QWORD *)v17 + 24LL);
    v11 = sub_180040E20(*(_QWORD *)(a1 + 128), a2);
    if ( v10(v9, 34013203LL, v11 + 16, &pv) >= 0
      || (v12 = v17,
          v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64, LPVOID *))(*(_QWORD *)v17 + 24LL),
          v14 = sub_180040E20(*(_QWORD *)(a1 + 128), a2),
          v8 = v13(v12, 33619975LL, v14 + 16, &pv),
          v8 >= 0) )
    {
      v8 = sub_180092E30(a3, v4, (__int64)pv);
      CoTaskMemFree(pv);
    }
  }
  sub_180006170(&v17);
  return (unsigned int)v8;
}
