/*
 * XREFs of ?AddUser@CPublishedItem@@UAGJPAUIPropertyStoreFactory@@@Z @ 0x69C4C600
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __stdcall CPublishedItem::AddUser(CPublishedItem *this, struct IPropertyStoreFactory *p)
{
  int appended; // edi
  int *v3; // eax
  int v4; // eax

  appended = -2147467260;
  v3 = (int *)*((_DWORD *)this + 4);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( v4 < 24 )
  {
    appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(
                 (HDPA *)this + 4,
                 p,
                 (int)this + 16);
    if ( appended >= 0 )
      ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStoreFactory *), struct IPropertyStoreFactory *))p->lpVtbl->AddRef)(
        p->lpVtbl->AddRef,
        p);
  }
  return appended;
}
