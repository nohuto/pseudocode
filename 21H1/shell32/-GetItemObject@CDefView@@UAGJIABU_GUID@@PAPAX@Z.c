/*
 * XREFs of ?GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z @ 0x69928150
 * Callers:
 *     ?_ConnectShellView@CDUIViewFrame@@AAEXXZ @ 0x698B698A (-_ConnectShellView@CDUIViewFrame@@AAEXXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AAEJH@Z @ 0x698CB6A3 (-_ConnectToView@CTemplateBackground@@AAEJH@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A42810 (-OnBackgroundContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     ?_TryModifyMenu@CDefView@@AAEJPAUIContextMenu@@HABU_GUID@@PAPAX@Z @ 0x69C06D6E (-_TryModifyMenu@CDefView@@AAEJPAUIContextMenu@@HABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x69927689 (-_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 *     ?_GetIPersistHistoryObject@CDefView@@AAEJPAPAUIPersistHistory@@@Z @ 0x6994B199 (-_GetIPersistHistoryObject@CDefView@@AAEJPAPAUIPersistHistory@@@Z.c)
 *     ?QueryInterface@CShellFolderView@@UAGJABU_GUID@@PAPAX@Z @ 0x69966CC0 (-QueryInterface@CShellFolderView@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?SetAutomationObject@CDefView@@UAGJPAUIDispatch@@@Z @ 0x6996B730 (-SetAutomationObject@CDefView@@UAGJPAUIDispatch@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AAEJABU_GUID@@PAPAX@Z @ 0x69C068D9 (-_CBackgrndMenu_CreateInstance@CDefView@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AAEJHABU_GUID@@PAPAX@Z @ 0x69C069E7 (-_CreateSelectionContextMenu@CDefView@@AAEJHABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CDefView::GetItemObject(CDefView *this, unsigned int a2, struct _GUID *riid, void **a4)
{
  CDefView *v4; // esi
  int IPersistHistoryObject; // ebx
  CShellFolderView *v6; // ecx
  int (__stdcall *v7)(CShellFolderView *__hidden, IID *, void **); // esi
  const struct _GUID *v10; // [esp+0h] [ebp-20h]
  const struct _GUID *v11; // [esp+0h] [ebp-20h]
  const struct _GUID *v12; // [esp+0h] [ebp-20h]
  const struct _GUID *v13; // [esp+0h] [ebp-20h]
  const struct _GUID *v14; // [esp+0h] [ebp-20h]
  const struct _GUID *v15; // [esp+0h] [ebp-20h]
  const struct _GUID *v16; // [esp+0h] [ebp-20h]
  const struct _GUID *v17; // [esp+0h] [ebp-20h]
  const struct _GUID *v18; // [esp+0h] [ebp-20h]
  const struct _GUID *v19; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v20; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v21; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v22; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v23; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v24; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v25; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v26; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v27; // [esp+4h] [ebp-1Ch]
  void *ppv; // [esp+18h] [ebp-8h] BYREF

  *a4 = 0;
  v4 = this;
  IPersistHistoryObject = -2147467262;
  if ( (a2 & 0xF) != 0 )
  {
    if ( (a2 & 0xF) == 1 )
    {
      if ( IsEqualGUID(v10, v19) || IsEqualGUID(v15, v24) || IsEqualGUID(v16, v25) )
        return CDefView::_CreateSelectionContextMenu(this, a2 & 0x80000000, riid, a4);
      else
        return CDefView::_GetItems(this, a2, 1, riid, a4);
    }
    else
    {
      if ( (a2 & 0xF) != 2 )
        return IPersistHistoryObject;
      return CDefView::_GetItems(this, a2, 1, riid, a4);
    }
  }
  if ( IsEqualGUID(v10, v19) || IsEqualGUID(v11, v20) || IsEqualGUID(v12, v21) )
    return CDefView::_CBackgrndMenu_CreateInstance(this, riid, a4);
  if ( !IsEqualGUID(v13, v22) && !IsEqualGUID(v14, v23) )
  {
    if ( IsEqualGUID(v17, v26) || IsEqualGUID(v18, v27) )
    {
      IPersistHistoryObject = CDefView::_GetIPersistHistoryObject(this, (struct IPersistHistory **)&ppv);
      if ( IPersistHistoryObject >= 0 )
      {
        IPersistHistoryObject = (**(int (__thiscall ***)(_DWORD, void *, struct _GUID *, void **))ppv)(
                                  **(_DWORD **)ppv,
                                  ppv,
                                  riid,
                                  a4);
        if ( IPersistHistoryObject >= 0 )
          IUnknown_SetSite((IUnknown *)*a4, (IUnknown *)this);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    return IPersistHistoryObject;
  }
  if ( !*((_DWORD *)this + 148)
    && SHCoCreateInstance(0, &CLSID_ShellFolderView, 0, &_GUID_00020400_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    CDefView::SetAutomationObject((CDefView *)((char *)this + 12), (IUnknown *)ppv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    v4 = this;
  }
  v6 = (CShellFolderView *)*((_DWORD *)v4 + 148);
  if ( v6 )
  {
    v7 = **(int (__stdcall ***)(CShellFolderView *__hidden, IID *, void **))v6;
    if ( v7 == CShellFolderView::QueryInterface )
      return CShellFolderView::QueryInterface(v6, riid, a4);
    else
      return ((int (__thiscall *)(int (__stdcall *)(CShellFolderView *__hidden, IID *, void **), CShellFolderView *, struct _GUID *, void **))v7)(
               v7,
               v6,
               riid,
               a4);
  }
  return IPersistHistoryObject;
}
