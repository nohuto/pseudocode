/*
 * XREFs of ?GetItemAttribs@ConfirmationDlgUtils@@YGJPAUIShellItem@@PAPAG@Z @ 0x69BA8059
 * Callers:
 *     ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QAEJPAUIShellItem@@HH@Z @ 0x69BD2CEA (-Load@CConfirmItemInfo@ConfirmationUIUtils@@QAEJPAUIShellItem@@HH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _CreateInfoTipFromItem2@24 @ 0x69A86100 (_CreateInfoTipFromItem2@24.c)
 */

int __fastcall ConfirmationDlgUtils::GetItemAttribs(_DWORD **a1, _DWORD *a2)
{
  int ParentAndChildIDListFromItem; // esi
  int v5; // esi
  LPVOID pv; // [esp+14h] [ebp-1Ch] BYREF
  void *v8; // [esp+18h] [ebp-18h] BYREF
  void *v9[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v10; // [esp+2Ch] [ebp-4h]

  *a2 = 0;
  v9[0] = 0;
  v10 = 1;
  v8 = 0;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a1,
                                   (int)&_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                   &v8,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = CreateInfoTipFromItem2(
                                     (struct IShellFolder *)v8,
                                     (const ITEMIDLIST *)pv,
                                     (int)&PKEY_PropList_FileOperationPrompt,
                                     0,
                                     &_GUID_00021500_0000_0000_c000_000000000046,
                                     v9);
    CoTaskMemFree(pv);
  }
  LOBYTE(v10) = 0;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
  if ( ParentAndChildIDListFromItem >= 0
    || (v5 = ((int (__thiscall *)(_DWORD, _DWORD **, _DWORD, const GUID *, GUID *, void **))(*a1)[3])(
               (*a1)[3],
               a1,
               0,
               &BHID_SFUIObject,
               &_GUID_00021500_0000_0000_c000_000000000046,
               v9),
        v5 >= 0) )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD *))(*(_DWORD *)v9[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v9[0] + 12),
           v9[0],
           0,
           a2);
    if ( v5 >= 0 && !*a2 )
      v5 = -2147467259;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return v5;
}
