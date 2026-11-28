/*
 * XREFs of sub_180035700 @ 0x180035700
 * Callers:
 *     sub_180034660 @ 0x180034660 (sub_180034660.c)
 *     sub_180110390 @ 0x180110390 (sub_180110390.c)
 *     sub_180211AA0 @ 0x180211AA0 (sub_180211AA0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180035700(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 1024);
  v2 = *(_QWORD *)(a1 + 1024);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
    return sub_180034C40(v1);
  }
  return result;
}
