/*
 * XREFs of sub_1802D4F20 @ 0x1802D4F20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802D4F20(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx

  v5 = -2147467259;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 24) + 152LL))(
          *(_QWORD *)(a1 + 24),
          &unk_180677E58,
          a2)
    && !(*(unsigned int (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 24) + 152LL))(
          *(_QWORD *)(a1 + 24),
          &unk_180677E88,
          a3) )
  {
    return 0;
  }
  return v5;
}
