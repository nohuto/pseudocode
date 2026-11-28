/*
 * XREFs of sub_180467EC0 @ 0x180467EC0
 * Callers:
 *     sub_180468C74 @ 0x180468C74 (sub_180468C74.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180467EC0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
  else
    return a4;
}
