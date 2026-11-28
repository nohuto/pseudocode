/*
 * XREFs of ?RuntimeClassInitialize@CFileUpdateRequest@@QAEJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PAUIStorageFile@Storage@Windows@@@Z @ 0x1031EF24
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AAVWeakRef@WRL@Microsoft@@AAW4LOCAL_FILE_UPDATE_DISPOSITION@@AAPAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCFileUpdateRequest@@AAVWeakRef@12@AAW4LOCAL_FILE_UPDATE_DISPOSITION@@AAPAUIStorageFile@Storage@Windows@@@Z @ 0x1031DA76 (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AAVWeakRef@WRL@Microsoft@@AAW4LOCAL_FILE_UPDATE_DIS.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ?GetUpdateInformation@@YGJPAUIShellItem@@PAPAUHSTRING__@@1PAUSUpdateContext@@PAPAUIPropertyStore@@@Z @ 0x1028533D (-GetUpdateInformation@@YGJPAUIShellItem@@PAPAUHSTRING__@@1PAUSUpdateContext@@PAPAUIPropertyStore.c)
 */

HRESULT __thiscall CFileUpdateRequest::RuntimeClassInitialize(int *this, int a2, int a3, int a4)
{
  int v5; // edi
  HSTRING *v6; // ecx
  HRESULT ShellItemFromStorageItem; // edi
  const unsigned __int16 *StringRawBuffer; // eax
  struct SUpdateContext *v10; // [esp+0h] [ebp-20h]
  struct IPropertyStore **v11; // [esp+4h] [ebp-1Ch]
  int v12[3]; // [esp+10h] [ebp-10h] BYREF
  int v13; // [esp+1Ch] [ebp-4h]

  v13 = 0;
  v5 = a2;
  if ( this[9] != a2 )
  {
    v12[0] = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v12);
    v12[0] = this[9];
    this[9] = v5;
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(v12);
  }
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=(this + 10, a4);
  this[16] = a3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 15);
  ShellItemFromStorageItem = GetShellItemFromStorageItem(a4, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, this + 15);
  if ( ShellItemFromStorageItem >= 0 )
  {
    ShellItemFromStorageItem = GetUpdateInformation(this + 14, (IUnknown *)this[15], 0, v6, v6, v10, v11);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)this[14], 0);
      McTemplateU0z_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)Picker_CachedFileUpdater_FileUpdateRequest_Start,
        StringRawBuffer);
    }
  }
  v13 = -1;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&a2);
  return ShellItemFromStorageItem;
}
