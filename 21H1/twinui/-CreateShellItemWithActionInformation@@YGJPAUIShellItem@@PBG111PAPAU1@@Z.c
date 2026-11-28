/*
 * XREFs of ?CreateShellItemWithActionInformation@@YGJPAUIShellItem@@PBG111PAPAU1@@Z @ 0x10220C52
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEXPAUHSTRING__@@@Z @ 0x102226CB (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEX.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 *     ?HiddenProperties_CreateItemWithPropStore@@YGJW4IDLHID@@PAUIShellItem@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10221D0D (-HiddenProperties_CreateItemWithPropStore@@YGJW4IDLHID@@PAUIShellItem@@PAUIUnknown@@ABU_GUID@@PA.c)
 */

HRESULT __userpurge CreateShellItemWithActionInformation@<eax>(
        const unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        struct IShellItem **a8)
{
  HRESULT ItemWithPropStore; // edi
  int v10; // esi
  int v11; // ecx
  _WORD v13[4]; // [esp+10h] [ebp-20h] BYREF
  const unsigned __int16 *v14; // [esp+18h] [ebp-18h]
  int v15; // [esp+24h] [ebp-Ch]
  int v16; // [esp+28h] [ebp-8h] BYREF
  void *ppv; // [esp+2Ch] [ebp-4h] BYREF

  ppv = 0;
  v15 = a2;
  *(_DWORD *)a6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  ItemWithPropStore = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( ItemWithPropStore >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v16, (struct IPropertyStore *)ppv);
    v14 = a1;
    v10 = v16;
    v13[0] = 31;
    ItemWithPropStore = (*(int (__thiscall **)(_DWORD, int, int *, _WORD *))(*(_DWORD *)v16 + 24))(
                          *(_DWORD *)(*(_DWORD *)v16 + 24),
                          v16,
                          PKEY_Actions_ActionName,
                          v13);
    if ( ItemWithPropStore >= 0 )
    {
      v13[0] = 31;
      v14 = (const unsigned __int16 *)a3;
      ItemWithPropStore = (*(int (__thiscall **)(_DWORD, int, int *, _WORD *))(*(_DWORD *)v10 + 24))(
                            *(_DWORD *)(*(_DWORD *)v10 + 24),
                            v10,
                            PKEY_Actions_ActivationContext,
                            v13);
      if ( ItemWithPropStore >= 0 )
      {
        v13[0] = 31;
        v14 = a4;
        ItemWithPropStore = (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, _WORD *))(*(_DWORD *)v10 + 24))(
                              *(_DWORD *)(*(_DWORD *)v10 + 24),
                              v10,
                              &PKEY_Comment,
                              v13);
        if ( ItemWithPropStore >= 0 )
        {
          v13[0] = 31;
          v14 = a5;
          ItemWithPropStore = (*(int (__thiscall **)(_DWORD, int, int *, _WORD *))(*(_DWORD *)v10 + 24))(
                                *(_DWORD *)(*(_DWORD *)v10 + 24),
                                v10,
                                PKEY_ConnectedSearch_HistoryDescription,
                                v13);
        }
      }
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v16);
    if ( ItemWithPropStore >= 0 )
      ItemWithPropStore = HiddenProperties_CreateItemWithPropStore(ppv, v11, a6);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return ItemWithPropStore;
}
