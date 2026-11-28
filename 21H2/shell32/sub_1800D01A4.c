/*
 * XREFs of sub_1800D01A4 @ 0x1800D01A4
 * Callers:
 *     sub_18005FCA4 @ 0x18005FCA4 (sub_18005FCA4.c)
 *     sub_1800D004C @ 0x1800D004C (sub_1800D004C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D01A4(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = a2;
  if ( a2 )
    result = IUnknown_Exec(*(_QWORD *)(a1 + 536), 0LL, 22LL, 0LL, 0LL, 0LL);
  v4 = *(_QWORD *)(a1 + 840);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 17LL, v2);
  return result;
}
