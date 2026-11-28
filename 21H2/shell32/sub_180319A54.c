/*
 * XREFs of sub_180319A54 @ 0x180319A54
 * Callers:
 *     sub_180319C80 @ 0x180319C80 (sub_180319C80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18031B940 @ 0x18031B940 (sub_18031B940.c)
 */

__int64 __fastcall sub_180319A54(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  *(_QWORD *)a1 = off_1805DD3D0;
  *(_QWORD *)(a1 + 8) = off_1805DD3A8;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 16LL))(*(_QWORD *)(a1 + 24));
  result = sub_18031B940(*(_QWORD *)(a1 + 32));
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return result;
}
