/*
 * XREFs of ?_InvokeItem@CCommandFolder@@AAEJPAUIDataObject@@@Z @ 0x69BBED85
 * Callers:
 *     ?CallBack@CCommandFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BBD8D0 (-CallBack@CCommandFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetSelectionFromSite@8 @ 0x698B13BB (_GetSelectionFromSite@8.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x698C7A52 (-_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DataObj_GetChildIDList@@YGJPAUIDataObject@@PAPAU_ITEMID_CHILD@@@Z @ 0x69BBDAD4 (-DataObj_GetChildIDList@@YGJPAUIDataObject@@PAPAU_ITEMID_CHILD@@@Z.c)
 */

int __thiscall CCommandFolder::_InvokeItem(struct IUnknown **this, struct IDataObject *a2)
{
  int ChildIDList; // edi
  IUnknown *v4; // ecx
  HRESULT SelectionFromSite; // eax
  LPVOID pv; // [esp+8h] [ebp-10h] BYREF
  unsigned int v8; // [esp+Ch] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+10h] [ebp-8h] BYREF

  ChildIDList = DataObj_GetChildIDList((CIDLDataObj *)a2, (int *)&pv);
  if ( ChildIDList >= 0 )
  {
    ChildIDList = CCommandFolder::_GetCommandFromItemID(
                    this,
                    (const struct _ITEMID_CHILD *)pv,
                    &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                    (void **)&punk);
    if ( ChildIDList >= 0 )
    {
      v4 = this[4];
      v8 = 0;
      SelectionFromSite = GetSelectionFromSite(v4, &v8);
      ChildIDList = SelectionFromSite;
      if ( SelectionFromSite >= 0 || SelectionFromSite == -2147023728 )
      {
        IUnknown_SetSite(punk, this[4]);
        ChildIDList = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int, _DWORD))punk->__vftable[2].Release)(
                        punk->__vftable[2].Release,
                        punk,
                        v8,
                        0);
        IUnknown_SetSite(punk, 0);
      }
      SafeRelease<IFolderFilter>((int *)&v8);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    CoTaskMemFree(pv);
  }
  return ChildIDList;
}
