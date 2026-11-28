/*
 * XREFs of ?AddObject@CPublishedMessage@@UAGJPAUIUnknown@@@Z @ 0x69C4C5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __thiscall CPublishedMessage::AddObject(void *ecx0, HDPA *this, struct IUnknown *p)
{
  int appended; // edi

  appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(this + 7, p, (int)ecx0);
  if ( appended >= 0 )
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))p->AddRef)(p->AddRef, p);
  return appended;
}
