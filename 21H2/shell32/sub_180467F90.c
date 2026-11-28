/*
 * XREFs of sub_180467F90 @ 0x180467F90
 * Callers:
 *     sub_180468234 @ 0x180468234 (sub_180468234.c)
 *     sub_180468910 @ 0x180468910 (sub_180468910.c)
 *     sub_180468F54 @ 0x180468F54 (sub_180468F54.c)
 *     sub_180469918 @ 0x180469918 (sub_180469918.c)
 *     sub_18046C684 @ 0x18046C684 (sub_18046C684.c)
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180467F90(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 24LL))(v2, a2);
  else
    return 0LL;
}
