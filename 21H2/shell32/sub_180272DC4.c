/*
 * XREFs of sub_180272DC4 @ 0x180272DC4
 * Callers:
 *     sub_180272FD0 @ 0x180272FD0 (sub_180272FD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180273258 @ 0x180273258 (sub_180273258.c)
 */

__int64 __fastcall sub_180272DC4(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = &off_1805C9988;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 16) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  sub_180273258(*(_QWORD *)(a1 + 16), (unsigned __int16)word_180700734, 1LL);
  return a1;
}
