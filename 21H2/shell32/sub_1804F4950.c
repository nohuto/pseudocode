/*
 * XREFs of sub_1804F4950 @ 0x1804F4950
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F4950(__int64 a1, __int64 a2, int a3, int a4)
{
  int (__fastcall ***v7)(_QWORD, __int64, __int64 *); // rcx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  v7 = (int (__fastcall ***)(_QWORD, __int64, __int64 *))((a1 - 16) & -(__int64)(a1 != 0));
  if ( (**v7)(v7, a2, &v9) < 0 )
    return 2147500034LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( (a3 & 0xFFFFFFFE) != 0 )
    return 2147500037LL;
  *(_DWORD *)(a1 + 8) = a4 & a3 | *(_DWORD *)(a1 + 8) & ~a3;
  return 0LL;
}
