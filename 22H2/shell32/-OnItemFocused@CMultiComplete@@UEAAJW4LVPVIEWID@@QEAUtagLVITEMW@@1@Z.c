/*
 * XREFs of ?OnItemFocused@CMultiComplete@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z @ 0x18049E240
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultiComplete::OnItemFocused(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // rdx

  v6 = *(_QWORD *)(a1 + 48);
  v7 = 0LL;
  if ( v6 && a2 == 1 )
  {
    if ( a4 )
    {
      v7 = **(_QWORD **)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 192), *(_DWORD *)(a4 + 4));
      v6 = *(_QWORD *)(a1 + 48);
    }
    LODWORD(v7) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 56LL))(v6, v7);
  }
  return (unsigned int)v7;
}
