/*
 * XREFs of sub_18045E7B0 @ 0x18045E7B0
 * Callers:
 *     sub_1802C0658 @ 0x1802C0658 (sub_1802C0658.c)
 *     sub_1802C13A0 @ 0x1802C13A0 (sub_1802C13A0.c)
 *     sub_1802C6AD0 @ 0x1802C6AD0 (sub_1802C6AD0.c)
 *     sub_18045E720 @ 0x18045E720 (sub_18045E720.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045E7B0(__int64 a1, __int64 a2)
{
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  sub_180034C40((__int64 *)(a1 + 536));
  *(_QWORD *)(a1 + 536) = a2;
  return 0LL;
}
