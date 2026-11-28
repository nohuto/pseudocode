/*
 * XREFs of sub_18044E884 @ 0x18044E884
 * Callers:
 *     sub_1801348CC @ 0x1801348CC (sub_1801348CC.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18004D180 @ 0x18004D180 (sub_18004D180.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044E884(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall *v7)(__int64, _QWORD, void *, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  v14 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL);
  sub_180018090(&v14);
  v8 = v7(a2, 0LL, &unk_180621110, &v14);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v12 = v14;
    v13 = -1;
    v8 = sub_18004D180(a1 + 72, (__int64)&v12, (__int64)a4);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 940;
  }
  else
  {
    v10 = 938;
  }
  sub_1800D1940((int)retaddr, v10, (int)"shell\\shell32\\listviewhost.cpp", v8);
LABEL_7:
  sub_180018090(&v14);
  return v9;
}
