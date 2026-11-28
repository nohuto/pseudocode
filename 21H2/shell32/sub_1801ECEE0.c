/*
 * XREFs of sub_1801ECEE0 @ 0x1801ECEE0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800BA2FC @ 0x1800BA2FC (sub_1800BA2FC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F3530 @ 0x1801F3530 (sub_1801F3530.c)
 */

__int64 __fastcall sub_1801ECEE0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int *a5)
{
  int v9; // esi
  int v10; // edi
  int v11; // eax

  v9 = -2147467259;
  v10 = 0;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    sub_1800BA2FC();
    v9 = sub_1801F3530(a1 - 40);
    if ( v9 < 0 )
    {
      *a5 = 0;
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int *))(**(_QWORD **)(a1 + 632) + 24LL))(
              *(_QWORD *)(a1 + 632),
              a2,
              a3,
              a4,
              a5);
      v10 = *a5;
      v9 = v11;
    }
    *(_DWORD *)(a1 + 640) = v10;
  }
  return (unsigned int)v9;
}
