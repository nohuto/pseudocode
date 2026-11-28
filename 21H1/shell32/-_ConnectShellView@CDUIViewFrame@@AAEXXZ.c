/*
 * XREFs of ?_ConnectShellView@CDUIViewFrame@@AAEXXZ @ 0x698B698A
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x698B91C0 (-SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z @ 0x69928150 (-GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z.c)
 */

void __thiscall CDUIViewFrame::_ConnectShellView(CDUIViewFrame *this)
{
  CDefView *v2; // ecx
  int (*v3)(CDefView *__hidden, unsigned int, const struct _GUID *, void **); // ebx
  int ItemObject; // eax
  void **v5; // [esp-4h] [ebp-10h]

  v2 = (CDefView *)*((_DWORD *)this + 16);
  v5 = (void **)((char *)this + 128);
  v3 = *(int (**)(CDefView *__hidden, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v2 + 60);
  if ( v3 == CDefView::GetItemObject )
    ItemObject = CDefView::GetItemObject(v2, 0, &_GUID_00020400_0000_0000_c000_000000000046, v5);
  else
    ItemObject = ((int (__thiscall *)(_DWORD, CDefView *, _DWORD, GUID *, void **))v3)(
                   *(_DWORD *)(*(_DWORD *)v2 + 60),
                   v2,
                   0,
                   &_GUID_00020400_0000_0000_c000_000000000046,
                   v5);
  if ( ItemObject >= 0 )
    ConnectToConnectionPoint(
      (IUnknown *)this + 5,
      &DIID_DShellFolderViewEvents,
      1,
      *((IUnknown **)this + 32),
      (DWORD *)this + 33,
      0);
  IUnknown_QueryService(
    *((IUnknown **)this + 16),
    &IID_IFolderView,
    &_GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97,
    (void **)this + 38);
}
