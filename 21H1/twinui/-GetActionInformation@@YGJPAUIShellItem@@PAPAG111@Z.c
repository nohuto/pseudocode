/*
 * XREFs of ?GetActionInformation@@YGJPAUIShellItem@@PAPAG111@Z @ 0x103DED25
 * Callers:
 *     ?_GetHashFromActionInformation@@YGJPAUIShellItem@@ABVCPropertyStoreHelper@@PAPAG@Z @ 0x103E031E (-_GetHashFromActionInformation@@YGJPAUIShellItem@@ABVCPropertyStoreHelper@@PAPAG@Z.c)
 *     ?_GetItemDisplayName@@YGJPAUIShellItem@@PAPAG@Z @ 0x103E0AE3 (-_GetItemDisplayName@@YGJPAUIShellItem@@PAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YGJW4IDLHID@@PAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x10221E23 (-HiddenProperties_GetPropStoreFromItem@@YGJW4IDLHID@@PAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __userpurge GetActionInformation@<eax>(
        unsigned __int16 **a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IShellItem *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7)
{
  unsigned __int16 **v8; // edi
  int v9; // ecx
  HRESULT PropStoreFromItem; // esi
  int v12[5]; // [esp-18h] [ebp-6Ch] BYREF
  unsigned __int16 *v13[3]; // [esp+Ch] [ebp-48h] BYREF
  unsigned __int16 *v14; // [esp+18h] [ebp-3Ch] BYREF
  int v15; // [esp+1Ch] [ebp-38h]
  int v16; // [esp+20h] [ebp-34h]
  unsigned __int16 *v17; // [esp+24h] [ebp-30h] BYREF
  int v18; // [esp+28h] [ebp-2Ch]
  int v19; // [esp+2Ch] [ebp-28h]
  unsigned __int16 *v20; // [esp+30h] [ebp-24h] BYREF
  int v21; // [esp+34h] [ebp-20h]
  int v22; // [esp+38h] [ebp-1Ch]
  unsigned __int16 **v23; // [esp+3Ch] [ebp-18h]
  unsigned __int16 *v24; // [esp+40h] [ebp-14h]
  unsigned __int16 *v25; // [esp+44h] [ebp-10h]
  unsigned __int16 *v26; // [esp+48h] [ebp-Ch]
  struct IPropertyStore *v27; // [esp+4Ch] [ebp-8h] BYREF
  int v28; // [esp+50h] [ebp-4h] BYREF

  v8 = a1;
  v23 = a1;
  if ( a3 )
    a3->lpVtbl = 0;
  if ( a1 )
    *a1 = 0;
  if ( a4 )
    *a4 = 0;
  v15 = 0;
  v16 = 0;
  v18 = 0;
  v19 = 0;
  v21 = 0;
  v22 = 0;
  memset(v13, 0, sizeof(v13));
  v27 = 0;
  v25 = 0;
  v14 = 0;
  v26 = 0;
  v17 = 0;
  v24 = 0;
  v20 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
  PropStoreFromItem = HiddenProperties_GetPropStoreFromItem(v9, a2, v9, &v27);
  if ( PropStoreFromItem < 0 )
  {
    PropStoreFromItem = -2147023728;
  }
  else
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v28, v27);
    if ( v8 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
      v15 = -1;
      v16 = -1;
      qmemcpy(v12, PKEY_Actions_ActionName, sizeof(v12));
      PropStoreFromItem = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                            &v28,
                            v12[0],
                            v12[1],
                            v12[2],
                            v12[3],
                            v12[4],
                            &v14);
      v25 = v14;
    }
    if ( PropStoreFromItem >= 0 )
    {
      if ( a3 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
        v18 = -1;
        v19 = -1;
        qmemcpy(v12, PKEY_Actions_ActivationContext, sizeof(v12));
        PropStoreFromItem = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              &v28,
                              v12[0],
                              v12[1],
                              v12[2],
                              v12[3],
                              v12[4],
                              &v17);
        v26 = v17;
      }
      if ( PropStoreFromItem >= 0 && a4 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
        v21 = -1;
        v22 = -1;
        qmemcpy(v12, &PKEY_Comment, sizeof(v12));
        PropStoreFromItem = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              &v28,
                              v12[0],
                              v12[1],
                              v12[2],
                              v12[3],
                              v12[4],
                              &v20);
        v24 = v20;
      }
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v28);
    v8 = v23;
  }
  if ( PropStoreFromItem >= 0 )
  {
    if ( a3 )
    {
      v17 = 0;
      v19 = 0;
      v18 = 0;
      a3->lpVtbl = (struct IShellItemVtbl *)v26;
    }
    if ( v8 )
    {
      v14 = 0;
      v16 = 0;
      v15 = 0;
      *v8 = v25;
    }
    if ( a4 )
    {
      v20 = 0;
      v22 = 0;
      v21 = 0;
      *a4 = v24;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  return PropStoreFromItem;
}
