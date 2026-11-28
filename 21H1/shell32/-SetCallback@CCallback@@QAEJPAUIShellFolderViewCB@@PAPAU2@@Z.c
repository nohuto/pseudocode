/*
 * XREFs of ?SetCallback@CCallback@@QAEJPAUIShellFolderViewCB@@PAPAU2@@Z @ 0x69A4517A
 * Callers:
 *     ?SetCallback@CDefView@@UAGJPAUIShellFolderViewCB@@PAPAU2@@Z @ 0x69A451D0 (-SetCallback@CDefView@@UAGJPAUIShellFolderViewCB@@PAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

int __thiscall CCallback::SetCallback(CCallback *this, struct IShellFolderViewCB *a2, struct IShellFolderViewCB **a3)
{
  char *v4; // ebx

  v4 = (char *)this + 4;
  *a3 = *(struct IShellFolderViewCB **)this;
  SafeRelease<IFolderFilter>((int *)this + 1);
  *(_DWORD *)this = a2;
  if ( a2 )
  {
    ((void (__thiscall *)(HRESULT (__stdcall *)(IShellFolderViewCB *, UINT, WPARAM, LPARAM), struct IShellFolderViewCB *))a2->lpVtbl[1].MessageSFVCB)(
      a2->lpVtbl[1].MessageSFVCB,
      a2);
    ((void (__thiscall *)(HRESULT (__stdcall *)(IShellFolderViewCB *, UINT, WPARAM, LPARAM), struct IShellFolderViewCB *, GUID *, char *))a2->lpVtbl->MessageSFVCB)(
      a2->lpVtbl->MessageSFVCB,
      a2,
      &_GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
      v4);
  }
  return 0;
}
