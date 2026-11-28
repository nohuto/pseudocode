/*
 * XREFs of sub_18051165C @ 0x18051165C
 * Callers:
 *     sub_180510C6C @ 0x180510C6C (sub_180510C6C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051165C(__int64 a1, int a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 48LL))(
             *(_QWORD *)(a1 + 72),
             (unsigned int)(a2 - *(_DWORD *)(a1 + 12)));
  *(_DWORD *)(a1 + 12) = a2;
  return result;
}
