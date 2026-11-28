/*
 * XREFs of sub_18021D8B8 @ 0x18021D8B8
 * Callers:
 *     sub_18021503C @ 0x18021503C (sub_18021503C.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020B918 @ 0x18020B918 (sub_18020B918.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18021D8B8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, _QWORD, IUnknown **); // rdi
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *v10; // [rsp+28h] [rbp-18h] BYREF
  int v11; // [rsp+30h] [rbp-10h] BYREF

  v9 = 0LL;
  sub_180018090(&v9);
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a2, &stru_18061F048, &v9) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 56LL))(v9, &v11) >= 0
    && v11 )
  {
    v10 = 0LL;
    v6 = v9;
    v7 = *(int (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v9 + 64LL);
    sub_180018090((__int64 *)&v10);
    if ( v7(v6, 0LL, &v10) >= 0 )
      sub_18020B918(a1, v10, a3);
    sub_180018090((__int64 *)&v10);
  }
  return sub_180018090(&v9);
}
