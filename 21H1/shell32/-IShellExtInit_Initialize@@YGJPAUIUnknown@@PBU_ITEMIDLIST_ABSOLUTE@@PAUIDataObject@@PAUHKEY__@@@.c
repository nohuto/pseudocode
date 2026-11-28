/*
 * XREFs of ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698F6780 (-GetState@CExplorerCommandStateOverIContextMenu@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV?$CComPtr@UIAssociationElement@@@ATL@@PBU_ITEMIDLIST_ABSOLUTE@@PAU_QCMINFO@@IPAU_DCA@@QAIPAUIUnknown@@@Z @ 0x69928A9D (-HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV-$CComPtr@UIAssociationElem.c)
 *     ?_InvokeSpecificContextMenuVerb@@YGJABU_GUID@@PBDPAUIShellItemArray@@PAUIUnknown@@@Z @ 0x69A4EB40 (-_InvokeSpecificContextMenuVerb@@YGJABU_GUID@@PBDPAUIShellItemArray@@PAUIUnknown@@@Z.c)
 *     ?Initialize@CDefFolderMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69A76680 (-Initialize@CDefFolderMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?InvokeVerbsOnItems@@YGJPAUHWND__@@PBDPBQBU_ITEMIDLIST_ABSOLUTE@@IPAUIUnknown@@@Z @ 0x69A9A6D9 (-InvokeVerbsOnItems@@YGJPAUHWND__@@PBDPBQBU_ITEMIDLIST_ABSOLUTE@@IPAUIUnknown@@@Z.c)
 *     ?_OnDefaultVerb@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E380 (-_OnDefaultVerb@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?CreateInvoker@CAssocHandler@@UAGJPAUIDataObject@@PAPAUIAssocHandlerInvoker@@@Z @ 0x69AB7C40 (-CreateInvoker@CAssocHandler@@UAGJPAUIDataObject@@PAPAUIAssocHandlerInvoker@@@Z.c)
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AAEJH@Z @ 0x69B16FA5 (-_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AAEJH@Z.c)
 *     ?EnumSubCommands@CExplorerCommandOverIContextMenu@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B2FDA0 (-EnumSubCommands@CExplorerCommandOverIContextMenu@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 *     ?Initialize@CEnumExplorerCommandOverIContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69B301A0 (-Initialize@CEnumExplorerCommandOverIContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@P.c)
 *     ?InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z @ 0x69B502B0 (-InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z.c)
 *     ?_TryModifyMenu@CDefView@@AAEJPAUIContextMenu@@HABU_GUID@@PAPAX@Z @ 0x69C06D6E (-_TryModifyMenu@CDefView@@AAEJPAUIContextMenu@@HABU_GUID@@PAPAX@Z.c)
 *     ?GetState@CPinnedList@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69C39630 (-GetState@CPinnedList@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_HandleContextMenu@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69CA39B3 (-_HandleContextMenu@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@CContextMenuOnContextMenuArray@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69CB6220 (-Initialize@CContextMenuOnContextMenuArray@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Initialize@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x698F7F10 (-Initialize@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?Release@CRegistryVerbsContextMenu@@UAGKXZ @ 0x69949B90 (-Release@CRegistryVerbsContextMenu@@UAGKXZ.c)
 *     ?Initialize@CRegistryVerbsContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69949D20 (-Initialize@CRegistryVerbsContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     ?Initialize@COpenWithMenu@@EAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69960730 (-Initialize@COpenWithMenu@@EAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?QueryInterface@COpenWithMenu@@EAGJABU_GUID@@PAPAX@Z @ 0x6996C110 (-QueryInterface@COpenWithMenu@@EAGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge IShellExtInit_Initialize@<eax>(
        const struct _ITEMIDLIST_ABSOLUTE *a1@<edx>,
        COpenWithMenu *a2@<ecx>,
        struct IDataObject *punk,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        struct IDataObject *a5,
        HKEY a6)
{
  int (__stdcall *v7)(COpenWithMenu *__hidden, IID *, void **); // esi
  int Interface; // eax
  int v9; // esi
  int (__stdcall *v10)(IUnknown **, const struct _ITEMIDLIST_ABSOLUTE *, IUnknown *, HKEY); // esi
  int v11; // eax
  unsigned int (__stdcall *v12)(CRegistryVerbsContextMenu *__hidden); // edi
  CPinnedList *v14; // [esp+10h] [ebp-8h] BYREF

  v7 = **(int (__stdcall ***)(COpenWithMenu *__hidden, IID *, void **))a2;
  if ( v7 == COpenWithMenu::QueryInterface )
    Interface = COpenWithMenu::QueryInterface(a2, &_GUID_000214e8_0000_0000_c000_000000000046, (void **)&v14);
  else
    Interface = ((int (__thiscall *)(int (__stdcall *)(COpenWithMenu *__hidden, IID *, void **), COpenWithMenu *, GUID *, CPinnedList **))v7)(
                  v7,
                  a2,
                  &_GUID_000214e8_0000_0000_c000_000000000046,
                  &v14);
  v9 = Interface;
  if ( Interface >= 0 )
  {
    v10 = *(int (__stdcall **)(IUnknown **, const struct _ITEMIDLIST_ABSOLUTE *, IUnknown *, HKEY))(*(_DWORD *)v14 + 12);
    if ( (char *)v10 == (char *)CRegistryVerbsContextMenu::Initialize )
    {
      v11 = CRegistryVerbsContextMenu::Initialize(v14, a1, punk, (HKEY)a4);
    }
    else if ( (char *)v10 == (char *)COpenWithMenu::Initialize )
    {
      v11 = COpenWithMenu::Initialize(v14, a1, punk, (HKEY)a4);
    }
    else if ( v10 == CPinnedList::Initialize )
    {
      v11 = CPinnedList::Initialize((IUnknown **)v14, a1, punk, (HKEY)a4);
    }
    else
    {
      v11 = ((int (__thiscall *)(_DWORD, CPinnedList *, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, const struct _ITEMIDLIST_ABSOLUTE *))v10)(
              *(_DWORD *)(*(_DWORD *)v14 + 12),
              v14,
              a1,
              punk,
              a4);
    }
    v9 = v11;
    v12 = *(unsigned int (__stdcall **)(CRegistryVerbsContextMenu *__hidden))(*(_DWORD *)v14 + 8);
    if ( v12 == CRegistryVerbsContextMenu::Release )
      CRegistryVerbsContextMenu::Release(v14);
    else
      ((void (__thiscall *)(_DWORD, CPinnedList *))v12)(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return v9;
}
