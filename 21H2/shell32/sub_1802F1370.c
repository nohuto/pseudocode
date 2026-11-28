/*
 * XREFs of sub_1802F1370 @ 0x1802F1370
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008100 @ 0x180008100 (sub_180008100.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F1370(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  result = sub_180008100(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 64LL))(*(_QWORD *)(a1 + 8), a2);
  return result;
}
