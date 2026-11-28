/*
 * XREFs of ?_ExplorerCommand@CDefView@@AAEJI@Z @ 0x69A4B7C7
 * Callers:
 *     ?_AllowEditCommand@CDefView@@AAEHI@Z @ 0x69A490A1 (-_AllowEditCommand@CDefView@@AAEHI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x69949437 (-IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?IContextMenu_SetInvokeVerbs@@YGJPAUIContextMenu@@QBQBGI@Z @ 0x69A37D37 (-IContextMenu_SetInvokeVerbs@@YGJPAUIContextMenu@@QBQBGI@Z.c)
 *     ?SetICIKeyModifiers@@YGXPAK@Z @ 0x69A45669 (-SetICIKeyModifiers@@YGXPAK@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AAEJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x69A4E265 (-_InvokeContextMenu@CDefView@@AAEJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AAEJHABU_GUID@@PAPAX@Z @ 0x69C069E7 (-_CreateSelectionContextMenu@CDefView@@AAEJHABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CDefView::_ExplorerCommand(IUnknown *punkSite, unsigned int a2)
{
  int SelectionContextMenu; // ebx
  int v4; // ecx
  unsigned int v5; // eax
  int v6; // esi
  IUnknown_vtbl *v7; // ecx
  PCWSTR *v8; // esi
  DWORD MessagePos; // eax
  int v10; // eax
  size_t v12; // [esp+4h] [ebp-A4h]
  const unsigned __int16 *const *v13; // [esp+8h] [ebp-A0h]
  unsigned int v14; // [esp+Ch] [ebp-9Ch]
  int hMenu; // [esp+18h] [ebp-90h]
  HMENU hMenua; // [esp+18h] [ebp-90h]
  IUnknown *punk; // [esp+1Ch] [ebp-8Ch] BYREF
  struct _CMINVOKECOMMANDINFOEX v18; // [esp+20h] [ebp-88h] BYREF
  CHAR pszDst[68]; // [esp+60h] [ebp-48h] BYREF

  SelectionContextMenu = -2147467259;
  v4 = 0;
  v5 = 0;
  while ( dword_698268D0[v5] != a2 )
  {
    v5 += 3;
    ++v4;
    if ( v5 >= 24 )
      return SelectionContextMenu;
  }
  v6 = 12 * v4;
  hMenu = 12 * v4;
  if ( dword_698268D4[3 * v4] == 1 )
  {
    v7 = punkSite[87].__vftable;
    if ( v7 )
    {
LABEL_12:
      v6 = hMenu;
      SelectionContextMenu = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, IUnknown_vtbl *, GUID *, IUnknown **))v7->QueryInterface
                              + 8))(
                               *((_DWORD *)v7->QueryInterface + 8),
                               v7,
                               punkSite[88].__vftable,
                               &_GUID_000214e4_0000_0000_c000_000000000046,
                               &punk);
      goto LABEL_13;
    }
LABEL_11:
    v7 = punkSite[77].__vftable;
    goto LABEL_12;
  }
  SelectionContextMenu = CDefView::_CreateSelectionContextMenu(
                           (CDefView *)punkSite,
                           0,
                           &_GUID_000214e4_0000_0000_c000_000000000046,
                           (void **)&punk);
  if ( SelectionContextMenu >= 0 )
    goto LABEL_15;
  if ( *(int *)((char *)dword_698268D4 + v6) == 2 && !IListControl_GetItemCount((int)punkSite[195].__vftable, 1) )
    goto LABEL_11;
LABEL_13:
  if ( SelectionContextMenu < 0 )
  {
    MessageBeep(0);
    return SelectionContextMenu;
  }
LABEL_15:
  v8 = (PCWSTR *)((char *)&off_698268D8 + v6);
  IContextMenu_SetInvokeVerbs((int)v8, punk, (struct IContextMenu *)1, v13, v14);
  LODWORD(v12) = 60;
  v18.cbSize = 64;
  memset(&v18.fMask, 0, v12);
  v18.hwnd = (HWND)punkSite[88].__vftable;
  v18.nShow = 1;
  SetICIKeyModifiers(&v18.fMask);
  v18.fMask |= 0x20004000u;
  SHUnicodeToAnsi(*v8, pszDst, 64);
  v18.lpVerb = pszDst;
  v18.lpVerbW = *v8;
  MessagePos = GetMessagePos();
  v18.ptInvoke.x = (__int16)MessagePos;
  v18.ptInvoke.y = SHIWORD(MessagePos);
  hMenua = CreatePopupMenu();
  if ( hMenua )
  {
    IUnknown_SetSite(punk, punkSite);
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HMENU, _DWORD, int, int, int))punk->__vftable[1].QueryInterface)(
      punk->__vftable[1].QueryInterface,
      punk,
      hMenua,
      0,
      1,
      0x7FFF,
      2048);
    punkSite[113].__vftable = (IUnknown_vtbl *)((int)punkSite[113].__vftable | 0x80);
    v10 = CDefView::_InvokeContextMenu((CDefView *)punkSite, (struct IContextMenu *)punk, &v18);
    punkSite[113].__vftable = (IUnknown_vtbl *)((int)punkSite[113].__vftable & ~0x80u);
    SelectionContextMenu = v10;
    DestroyMenu(hMenua);
    IUnknown_SetSite(punk, 0);
  }
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  return SelectionContextMenu;
}
