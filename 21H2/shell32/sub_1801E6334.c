/*
 * XREFs of sub_1801E6334 @ 0x1801E6334
 * Callers:
 *     sub_1801E70A0 @ 0x1801E70A0 (sub_1801E70A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5760 @ 0x1801E5760 (sub_1801E5760.c)
 */

__int64 __fastcall sub_1801E6334(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // edi
  _SYSTEMTIME v5; // xmm0
  _SYSTEMTIME v6; // xmm1
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  _SYSTEMTIME v9; // [rsp+28h] [rbp-30h] BYREF
  _SYSTEMTIME v10; // [rsp+38h] [rbp-20h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, &v8);
  if ( v4 >= 0 )
  {
    v4 = sub_1801E5760(v3, v8, &v9, &v10);
    if ( v4 >= 0 )
    {
      v5 = v9;
      v6 = v10;
      *(_DWORD *)(a1 + 332) = 1;
      *(_SYSTEMTIME *)(a1 + 336) = v5;
      *(_DWORD *)(a1 + 328) = 1;
      *(_SYSTEMTIME *)(a1 + 352) = v6;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
