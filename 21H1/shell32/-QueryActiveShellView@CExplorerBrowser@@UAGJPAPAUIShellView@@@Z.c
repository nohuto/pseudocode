/*
 * XREFs of ?QueryActiveShellView@CExplorerBrowser@@UAGJPAPAUIShellView@@@Z @ 0x698BAB60
 * Callers:
 *     ?TranslateAcceleratorIO@CExplorerBrowser@@UAGJPAUtagMSG@@@Z @ 0x698B94A0 (-TranslateAcceleratorIO@CExplorerBrowser@@UAGJPAUtagMSG@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AC70 (-QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CExplorerBrowser::QueryActiveShellView(CExplorerBrowser *this, struct IShellView **ppv)
{
  int v2; // edx
  CDefView *v3; // ecx
  int (__stdcall *v4)(CDefView *__hidden, IID *, void **); // edi

  v2 = -2147467259;
  *ppv = 0;
  v3 = (CDefView *)*((_DWORD *)this + 36);
  if ( v3 )
  {
    v4 = **(int (__stdcall ***)(CDefView *__hidden, IID *, void **))v3;
    if ( v4 == CDefView::QueryInterface )
      return CDefView::QueryInterface(v3, &_GUID_000214e3_0000_0000_c000_000000000046, (void **)ppv);
    else
      return ((int (__thiscall *)(int (__stdcall *)(CDefView *__hidden, IID *, void **), CDefView *, GUID *, struct IShellView **))v4)(
               v4,
               v3,
               &_GUID_000214e3_0000_0000_c000_000000000046,
               ppv);
  }
  return v2;
}
