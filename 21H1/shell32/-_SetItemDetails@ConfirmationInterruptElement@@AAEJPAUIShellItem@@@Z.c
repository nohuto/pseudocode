/*
 * XREFs of ?_SetItemDetails@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z @ 0x69B2A37D
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt@@@Z @ 0x69B262FB (-_Initialize@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _CreateInfoTipFromItem2@24 @ 0x69A86100 (_CreateInfoTipFromItem2@24.c)
 */

int __thiscall ConfirmationInterruptElement::_SetItemDetails(ConfirmationInterruptElement *this, struct IShellItem *a2)
{
  int ParentAndChildIDListFromItem; // esi
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, void *, _DWORD, LPVOID *); // edi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // eax
  void *v8; // eax
  void *v10; // [esp+10h] [ebp-20h] BYREF
  LPVOID pv; // [esp+14h] [ebp-1Ch] BYREF
  void *v12; // [esp+18h] [ebp-18h] BYREF
  LPVOID v13; // [esp+1Ch] [ebp-14h] BYREF
  int v14; // [esp+2Ch] [ebp-4h]

  v12 = 0;
  v14 = 2;
  v13 = 0;
  v10 = 0;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a2,
                                   (int)&_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                   &v10,
                                   &v13);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    if ( CreateInfoTipFromItem2(
           (struct IShellFolder *)v10,
           (const ITEMIDLIST *)v13,
           (int)&PKEY_PropList_FileOperationPrompt,
           0,
           &_GUID_00021500_0000_0000_c000_000000000046,
           &v12) >= 0
      || ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, _DWORD, const GUID *, GUID *, void **))a2->lpVtbl->BindToHandler)(
           a2->lpVtbl->BindToHandler,
           a2,
           0,
           &BHID_SFUIObject,
           &_GUID_00021500_0000_0000_c000_000000000046,
           &v12) >= 0 )
    {
      pv = 0;
      LOBYTE(v14) = 3;
      v4 = v12;
      v5 = *(int (__thiscall **)(_DWORD, void *, _DWORD, LPVOID *))(*(_DWORD *)v12 + 12);
      CoTaskMemFree(0);
      if ( v5(v5, v4, 0, &pv) < 0 )
      {
        ParentAndChildIDListFromItem = 0;
      }
      else
      {
        v6 = StrToID(L"eltItemProps");
        Descendent = DirectUI::Element::FindDescendent(this, v6);
        ParentAndChildIDListFromItem = DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
      }
      LOBYTE(v14) = 4;
      CoTaskMemFree(pv);
    }
    else
    {
      ParentAndChildIDListFromItem = 0;
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  LOBYTE(v14) = 5;
  v8 = v13;
  v13 = 0;
  CoTaskMemFree(v8);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
  return ParentAndChildIDListFromItem;
}
