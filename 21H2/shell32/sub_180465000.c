/*
 * XREFs of sub_180465000 @ 0x180465000
 * Callers:
 *     sub_180466BC0 @ 0x180466BC0 (sub_180466BC0.c)
 *     sub_1804670F0 @ 0x1804670F0 (sub_1804670F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180465000(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 56LL))(v4, a2);
  else
    return a4;
}
