/*
 * XREFs of sub_180143FC0 @ 0x180143FC0
 * Callers:
 *     sub_180146ED0 @ 0x180146ED0 (sub_180146ED0.c)
 * Callees:
 *     sub_18004052C @ 0x18004052C (sub_18004052C.c)
 *     sub_180120374 @ 0x180120374 (sub_180120374.c)
 *     unknown_libname_668 @ 0x180120480 (unknown_libname_668.c)
 *     sub_18013BAF8 @ 0x18013BAF8 (sub_18013BAF8.c)
 *     sub_18013D3E8 @ 0x18013D3E8 (sub_18013D3E8.c)
 *     sub_180143F24 @ 0x180143F24 (sub_180143F24.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180143FC0(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  _QWORD *v6; // rdx
  char v7; // al
  _QWORD v9[7]; // [rsp+38h] [rbp-79h] BYREF
  _QWORD *v10; // [rsp+70h] [rbp-41h]
  __int64 *v11; // [rsp+78h] [rbp-39h]
  _QWORD *v12; // [rsp+80h] [rbp-31h]
  _QWORD v13[8]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v14[7]; // [rsp+C8h] [rbp+17h] BYREF
  _QWORD *v15; // [rsp+100h] [rbp+4Fh]

  v2 = *(_QWORD *)(a1 + 8);
  v11 = v14;
  v3 = *(_QWORD *)(a1 + 24);
  v9[0] = off_1805CF138;
  v9[1] = v3;
  v10 = v9;
  sub_180120374((__int64)v13, (__int64)v9);
  v15 = 0LL;
  v4 = (_QWORD *)sub_18004052C(0x48uLL);
  v12 = v4;
  sub_18013BAF8(v4, (__int64)v13);
  v15 = v4;
  unknown_libname_668(v13, v5);
  if ( v10 )
  {
    v6 = v9;
    LOBYTE(v6) = v10 != v9;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v10 + 32LL))(v10, v6);
    v10 = 0LL;
  }
  v7 = sub_18013D3E8(a1, v14);
  return sub_180143F24(v2, v7);
}
