/*
 * XREFs of sub_18013FE1C @ 0x18013FE1C
 * Callers:
 *     sub_180143DC0 @ 0x180143DC0 (sub_180143DC0.c)
 * Callees:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013BCAC @ 0x18013BCAC (sub_18013BCAC.c)
 *     unknown_libname_682 @ 0x18013EB1C (unknown_libname_682.c)
 *     sub_1801430A0 @ 0x1801430A0 (sub_1801430A0.c)
 *     sub_180144E58 @ 0x180144E58 (sub_180144E58.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall sub_18013FE1C(_QWORD *a1)
{
  bool v2; // bl
  __int64 v3; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // [rsp+20h] [rbp-88h] BYREF
  __int64 v7; // [rsp+28h] [rbp-80h] BYREF
  int v8; // [rsp+38h] [rbp-70h]
  _QWORD v9[8]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v10; // [rsp+80h] [rbp-28h] BYREF
  std::_Ref_count_base *v11; // [rsp+88h] [rbp-20h]

  v8 = 0;
  (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*a1 + 16LL))(*a1, &v10);
  v6 = 0LL;
  v8 = 1;
  Concurrency::details::_ContextCallback::_Capture((Concurrency::details::_ContextCallback *)&v6);
  v2 = v6 == *(_QWORD *)(*a1 + 16LL);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)&v6);
  if ( v2 )
  {
    sub_180144E58(v10, *a1, 0xFFFFFFFFLL);
  }
  else
  {
    v3 = *a1 + 16LL;
    v6 = *a1;
    unknown_libname_682(&v7, &v10);
    v4 = sub_18013BCAC(v9, &v6);
    try
    {
      sub_1801430A0(v3, v4);
    }
    catch ( ... )
    {
      v5 = v10;
      __ExceptionPtrCreate(&v6);
      __ExceptionPtrCurrentException(&v6);
      sub_1801433B0(v5, &v6);
      __ExceptionPtrDestroy(&v6);
    }
  }
  if ( v11 )
    sub_180113720(v11);
}
