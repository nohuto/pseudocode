/*
 * XREFs of sub_180480190 @ 0x180480190
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180480100 @ 0x180480100 (sub_180480100.c)
 */

__int64 __fastcall sub_180480190(__int64 a1, _QWORD *a2, IID *a3, void **a4)
{
  __int64 v6; // rax
  unsigned int v9; // edi
  __int64 *v11; // rcx
  __int64 v12; // rcx

  *a4 = 0LL;
  v6 = *a2 - *(_QWORD *)&CLSID_IQueryContinue.Data1;
  v9 = -2147467262;
  if ( *a2 == *(_QWORD *)&CLSID_IQueryContinue.Data1 )
    v6 = a2[1] - *(_QWORD *)CLSID_IQueryContinue.Data4;
  if ( !v6 )
    return (unsigned int)sub_180480100((void *)(a1 - 8), a3, a4);
  v11 = (__int64 *)(a1 + 104);
  if ( *v11 )
  {
    *(_QWORD *)(a1 + 112) = 0LL;
    if ( *v11 )
      sub_180055CD8(v11, &stru_180623550, (LPVOID *)(a1 + 112), 1);
  }
  v12 = *(_QWORD *)(a1 + 112);
  if ( v12 )
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD *, IID *, void **))(*(_QWORD *)v12 + 24LL))(
                           v12,
                           a2,
                           a3,
                           a4);
  return v9;
}
