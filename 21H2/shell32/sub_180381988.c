/*
 * XREFs of sub_180381988 @ 0x180381988
 * Callers:
 *     sub_1803822CC @ 0x1803822CC (sub_1803822CC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180381988(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_1805CBF18;
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 8) = off_1805CBF50;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 56) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
