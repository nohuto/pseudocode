/*
 * XREFs of ?RefreshViewFrame@CExplorerBrowser@@UAGJXZ @ 0x698F6C30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetLayoutDefinition@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4C47 (-GetLayoutDefinition@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAPAUIFrameLayou.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CExplorerBrowser::RefreshViewFrame(CExplorerBrowser *this)
{
  int v1; // eax
  HRESULT LayoutDefinition; // edi
  int v3; // ecx
  void *v5; // [esp+8h] [ebp-8h] BYREF

  v1 = *((_DWORD *)this + 10);
  if ( !v1 )
    v1 = *((_DWORD *)this + 9);
  LayoutDefinition = GetLayoutDefinition(0, *((const ITEMIDLIST **)this + 15), v1, &v5);
  if ( LayoutDefinition >= 0 )
  {
    v3 = *((_DWORD *)this + 29);
    if ( v3 )
      LayoutDefinition = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)v3 + 16))(
                           *(_DWORD *)(*(_DWORD *)v3 + 16),
                           v3,
                           v5);
    else
      LayoutDefinition = -2147418113;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return LayoutDefinition;
}
