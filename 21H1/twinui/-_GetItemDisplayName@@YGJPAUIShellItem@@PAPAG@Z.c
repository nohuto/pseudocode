/*
 * XREFs of ?_GetItemDisplayName@@YGJPAUIShellItem@@PAPAG@Z @ 0x103E0AE3
 * Callers:
 *     ?StoreItemInHistory@@YGJPAUIShellItem@@@Z @ 0x103DFF28 (-StoreItemInHistory@@YGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x102B8E7A (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     ?GetActionInformation@@YGJPAUIShellItem@@PAPAG111@Z @ 0x103DED25 (-GetActionInformation@@YGJPAUIShellItem@@PAPAG111@Z.c)
 */

HRESULT __fastcall _GetItemDisplayName(unsigned __int16 **a1, PWSTR *a2)
{
  HRESULT ActionInformation; // esi
  int v6[5]; // [esp-18h] [ebp-38h] BYREF
  unsigned __int16 **v7; // [esp-4h] [ebp-24h]
  unsigned __int16 **v8; // [esp+0h] [ebp-20h]
  unsigned __int16 **v9; // [esp+4h] [ebp-1Ch]
  _DWORD v10[3]; // [esp+10h] [ebp-10h] BYREF
  int v11; // [esp+1Ch] [ebp-4h] BYREF

  v7 = a1;
  v6[4] = (int)a2;
  v6[3] = 0;
  *a2 = 0;
  ActionInformation = GetActionInformation(
                        0,
                        (IUnknown *)a1,
                        (struct IShellItem *)v6[3],
                        (unsigned __int16 **)v6[4],
                        v7,
                        v8,
                        v9);
  if ( ActionInformation < 0 )
  {
    v11 = 0;
    ActionInformation = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                          &v11,
                          (_DWORD **)a1,
                          8,
                          (int)dword_10095F10,
                          1);
    if ( ActionInformation >= 0 )
    {
      memset(v10, 0, sizeof(v10));
      qmemcpy(v6, &PKEY_ItemNameDisplay, sizeof(v6));
      ActionInformation = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                            &v11,
                            v6[0],
                            v6[1],
                            v6[2],
                            v6[3],
                            v6[4],
                            a2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v11);
  }
  return ActionInformation;
}
