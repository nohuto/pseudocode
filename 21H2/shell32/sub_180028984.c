/*
 * XREFs of sub_180028984 @ 0x180028984
 * Callers:
 *     sub_1800283A0 @ 0x1800283A0 (sub_1800283A0.c)
 *     sub_1805A0C20 @ 0x1805A0C20 (sub_1805A0C20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180028984(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  return result;
}
