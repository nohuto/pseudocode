/*
 * XREFs of sub_18048E5C0 @ 0x18048E5C0
 * Callers:
 *     sub_18048B630 @ 0x18048B630 (sub_18048B630.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18048E5C0(__int64 a1, int a2, int a3)
{
  __int64 v3; // rax
  __int64 v6; // rdi
  unsigned int v7; // esi
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 32);
  v6 = *(_QWORD *)(v3 + 40);
  v7 = *(_DWORD *)(v3 + 48);
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int))(**(_QWORD **)(a1 + 40) + 64LL))(
             *(_QWORD *)(a1 + 40),
             v6,
             v7,
             1LL,
             a2);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int))(**(_QWORD **)(a1 + 40) + 64LL))(
             *(_QWORD *)(a1 + 40),
             v6,
             v7,
             2LL,
             a3);
  return result;
}
