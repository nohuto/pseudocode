/*
 * XREFs of ?GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z @ 0x180585D5C
 * Callers:
 *     ?DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z @ 0x1803B13A0 (-DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z.c)
 *     ?GetCurrentUserDisplayName@@YAJPEAPEAG@Z @ 0x1803B1DF4 (-GetCurrentUserDisplayName@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180017B20 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180028EA4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ @ 0x180121A70 (--1-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180203718 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180585BE4 (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetUserNameFromOnlineProvider(LPCWCH lpString2, unsigned __int16 **a2)
{
  const struct _GUID *v4; // rdx
  int PropStoreForConnectedUser; // ebx
  PROPERTYKEY v7; // [rsp+30h] [rbp-28h] BYREF
  void *v8; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v8, 0LL);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v8);
  PropStoreForConnectedUser = GetPropStoreForConnectedUser(lpString2, v4, &v8);
  if ( PropStoreForConnectedUser >= 0 )
  {
    v7 = PKEY_Identity_DisplayName;
    PropStoreForConnectedUser = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                  &v8,
                                  (__int128 *)&v7,
                                  a2);
  }
  CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>((__int64 *)&v8);
  return (unsigned int)PropStoreForConnectedUser;
}
