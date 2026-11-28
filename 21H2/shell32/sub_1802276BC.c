/*
 * XREFs of sub_1802276BC @ 0x1802276BC
 * Callers:
 *     sub_180225820 @ 0x180225820 (sub_180225820.c)
 *     sub_180226EF0 @ 0x180226EF0 (sub_180226EF0.c)
 *     sub_180227190 @ 0x180227190 (sub_180227190.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802276BC(__int64 a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 88LL))(
             *(_QWORD *)(a1 + 96),
             *(_QWORD *)(a1 + 104));
  if ( (int)result >= 0 )
    *(_DWORD *)(a1 + 160) = 1;
  return result;
}
