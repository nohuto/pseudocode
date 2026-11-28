/*
 * XREFs of sub_180088E64 @ 0x180088E64
 * Callers:
 *     sub_18002D5E8 @ 0x18002D5E8 (sub_18002D5E8.c)
 *     sub_18005F1E0 @ 0x18005F1E0 (sub_18005F1E0.c)
 *     sub_180495560 @ 0x180495560 (sub_180495560.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180088E64(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805BE048;
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 48) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
