/*
 * XREFs of sub_1803B1E1C @ 0x1803B1E1C
 * Callers:
 *     sub_1803BAEC8 @ 0x1803BAEC8 (sub_1803BAEC8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803B1E1C(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
