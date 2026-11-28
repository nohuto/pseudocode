/*
 * XREFs of ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AAEJPAUIShellItemArray@@PAIPAPAUIContextMenu@@@Z @ 0x69A9D00D
 * Callers:
 *     ?Invoke@CMultiItemsDefaultCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A99C50 (-Invoke@CMultiItemsDefaultCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z @ 0x6995C507 (-ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z @ 0x69A9B3E8 (-SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContext.c)
 */

int __userpurge CMultiItemsDefaultCommand::_GetContextMenuToInvoke@<eax>(
        CMultiItemsDefaultCommand *this@<ecx>,
        unsigned __int16 *a2@<edi>,
        struct IShellItemArray *a3,
        unsigned int *a4,
        struct IContextMenu **a5)
{
  CMultiItemsDefaultCommand *v5; // esi
  int v6; // ebx
  HMENU PopupMenu; // edi
  UINT MenuDefaultItem; // eax
  unsigned __int16 *v11; // [esp-4h] [ebp-164h]
  int v12; // [esp+0h] [ebp-160h]
  int v13; // [esp+0h] [ebp-160h]
  unsigned int v14; // [esp+8h] [ebp-158h]
  IUnknown *punk; // [esp+18h] [ebp-148h] BYREF
  WCHAR pszStr1[80]; // [esp+1Ch] [ebp-144h] BYREF
  WCHAR pszStr2[80]; // [esp+BCh] [ebp-A4h] BYREF

  v5 = this;
  v6 = -2147467259;
  if ( SHGetContextMenuOfSelection(*((IUnknown **)this + 1), a3, 16, &punk) < 0 )
    goto LABEL_12;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    IUnknown_SetSite(punk, *((IUnknown **)v5 + 1));
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HMENU, _DWORD, int, int, int))punk->__vftable[1].QueryInterface)(
           punk->__vftable[1].QueryInterface,
           punk,
           PopupMenu,
           0,
           1,
           0x7FFF,
           1) >= 0 )
    {
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      v14 = MenuDefaultItem;
      if ( MenuDefaultItem != -1
        && ContextMenu_GetCommandStringVerb((WCHAR *)(MenuDefaultItem - 1), (wchar_t *)punk, pszStr1, 0x50u, a2, v12) >= 0
        && ContextMenu_GetCommandStringVerb(
             (WCHAR *)(*((_DWORD *)this + 10) - 1),
             *((wchar_t **)this + 8),
             pszStr2,
             0x50u,
             v11,
             v13) >= 0
        && !StrCmpICW(pszStr1, pszStr2) )
      {
        v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, struct IContextMenu **))punk->QueryInterface)(
               punk->QueryInterface,
               punk,
               &_GUID_000214e4_0000_0000_c000_000000000046,
               a5);
        *a4 = v14;
      }
    }
    IUnknown_SetSite(punk, 0);
    DestroyMenu(PopupMenu);
  }
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  if ( v6 < 0 )
  {
    v5 = this;
LABEL_12:
    v6 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IContextMenu **))v5 + 8))(
           ***((_DWORD ***)v5 + 8),
           *((_DWORD *)v5 + 8),
           &_GUID_000214e4_0000_0000_c000_000000000046,
           a5);
    *a4 = *((_DWORD *)this + 10);
  }
  return v6;
}
