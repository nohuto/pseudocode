/*
 * XREFs of sub_1804A5930 @ 0x1804A5930
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A5930(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a3 + 12) & 0xFFFFFFFD) == 0
    && *(_DWORD *)(a3 + 16) == 1
    && *(_DWORD *)(a3 + 20) == 2
    && (*(_WORD *)(a3 + 32) == 13 || *(_WORD *)(a3 + 32) == 27 || *(_WORD *)(a3 + 32) == 32) )
  {
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8));
  }
  return result;
}
