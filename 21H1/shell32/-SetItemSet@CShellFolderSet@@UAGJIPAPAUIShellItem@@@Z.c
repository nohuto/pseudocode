/*
 * XREFs of ?SetItemSet@CShellFolderSet@@UAGJIPAPAUIShellItem@@@Z @ 0x69B31790
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     _DPA_DeleteAllPtrs@4 @ 0x69CEDA30 (_DPA_DeleteAllPtrs@4.c)
 */

int __stdcall CShellFolderSet::SetItemSet(HDPA *this, unsigned int a2, struct IShellItem **a3)
{
  HDPA *v3; // esi
  int appended; // edi
  int v5; // ecx
  unsigned int v6; // ebx

  v3 = this + 12;
  appended = 0;
  g_pfn_DPA_EnumCallback(
    this[12],
    CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
    0);
  if ( this[12] )
    g_pfn_DPA_DeleteAllPtrs(*v3);
  v6 = 0;
  do
  {
    if ( v6 >= a2 )
      break;
    appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v3, a3[v6], v5);
    if ( appended >= 0 )
    {
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))a3[v6]->lpVtbl->AddRef)(
        a3[v6]->lpVtbl->AddRef,
        a3[v6]);
      v3 = this + 12;
    }
    ++v6;
  }
  while ( appended >= 0 );
  return appended;
}
