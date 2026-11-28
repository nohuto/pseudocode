/*
 * XREFs of sub_1801ECFC0 @ 0x1801ECFC0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801ECFC0(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  unsigned int v8; // edi
  __int64 v9; // rcx

  v8 = -2147467259;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    v9 = *(_QWORD *)(a1 + 632);
    if ( v9 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *))(*(_QWORD *)v9 + 32LL))(v9, a2, a3, a4);
      *(_DWORD *)(a1 + 640) = *a4;
    }
  }
  return v8;
}
