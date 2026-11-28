/*
 * XREFs of ?GetFolder@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x69929270
 * Callers:
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AAEJXZ @ 0x698B6A66 (-_UpdateNamespaceID@CDUIViewFrame@@AAEJXZ.c)
 *     ?IUnknown_GetExplorerPaneState@@YGJPAUIUnknown@@U_GUID@@PAK@Z @ 0x698BA99E (-IUnknown_GetExplorerPaneState@@YGJPAUIUnknown@@U_GUID@@PAK@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder@CDefView@@AAEJPAPAUIShellItemArray@@@Z @ 0x698F60B4 (-_GetFolder@CDefView@@AAEJPAPAUIShellItemArray@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69961680 (-QueryInterface@CControlPanelCategoryFolder@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CDefView::GetFolder(CDefView *this, struct _GUID *riid, struct IShellItemArray **a3)
{
  int v3; // esi
  CControlPanelCategoryFolder *v4; // ecx
  int (__stdcall *v5)(CControlPanelCategoryFolder *__hidden, IID *, void **); // esi
  int Interface; // eax
  _DWORD **v7; // ecx
  _DWORD **v10; // ecx
  const struct _GUID *v11; // [esp+0h] [ebp-8h]
  const struct _GUID *v12; // [esp+0h] [ebp-8h]
  const struct _GUID *v13; // [esp+4h] [ebp-4h]
  const struct _GUID *v14; // [esp+4h] [ebp-4h]

  v3 = -2147467259;
  if ( IsEqualGUID(v11, v13) )
    return CDefView::_GetFolder((CDefView *)((char *)this - 4), a3);
  if ( IsEqualGUID(v12, v14) )
  {
    v10 = (_DWORD **)*((_DWORD *)this + 102);
    if ( !v10 )
      return v3;
    return ((int (__thiscall *)(_DWORD, _DWORD **, struct _GUID *, struct IShellItemArray **))**v10)(
             **v10,
             v10,
             riid,
             a3);
  }
  v4 = (CControlPanelCategoryFolder *)*((_DWORD *)this + 76);
  if ( v4 )
  {
    v5 = **(int (__stdcall ***)(CControlPanelCategoryFolder *__hidden, IID *, void **))v4;
    if ( v5 == CControlPanelCategoryFolder::QueryInterface )
      Interface = CControlPanelCategoryFolder::QueryInterface(v4, riid, (void **)a3);
    else
      Interface = ((int (__thiscall *)(int (__stdcall *)(CControlPanelCategoryFolder *__hidden, IID *, void **), CControlPanelCategoryFolder *, struct _GUID *, struct IShellItemArray **))v5)(
                    v5,
                    v4,
                    riid,
                    a3);
    v3 = Interface;
    if ( Interface < 0 )
    {
      v7 = (_DWORD **)*((_DWORD *)this + 102);
      if ( v7 )
        return ((int (__thiscall *)(_DWORD, _DWORD **, struct _GUID *, struct IShellItemArray **))**v7)(
                 **v7,
                 v7,
                 riid,
                 a3);
    }
  }
  return v3;
}
