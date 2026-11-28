/*
 * XREFs of ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18032261C
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x180323AD4 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18031B3DC (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18031CED0 (-GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x180409590 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _GetExtensionListItemPropertyStoreForAppItem(
        struct IShellItem *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int AppID; // ebx
  const struct _GUID *v8; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11[3]; // [rsp+28h] [rbp-18h] BYREF
  const struct _GUID *v12; // [rsp+70h] [rbp+30h] BYREF
  struct IAppListItem *v13; // [rsp+78h] [rbp+38h] BYREF

  v12 = a3;
  v11[1] = -2LL;
  *a4 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  AppID = GetAppID(a1, (unsigned __int16 **)&pv);
  if ( AppID >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    AppID = FindFirstAppItemForAppIdAndContractId((LPCWCH)pv, a2, &v13);
    if ( AppID >= 0 )
    {
      v12 = 0LL;
      AppID = (*(__int64 (__fastcall **)(struct IAppListItem *, const struct _GUID **))(*(_QWORD *)v13 + 24LL))(
                v13,
                &v12);
      if ( AppID >= 0 )
      {
        v11[0] = 0LL;
        AppID = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(&v12, v11);
        if ( AppID >= 0 )
          AppID = (*(__int64 (__fastcall **)(__int64, GUID *, void **))(*(_QWORD *)v11[0] + 24LL))(
                    v11[0],
                    &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                    a4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
      }
      v8 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v8->Data1 + 16LL))(v8);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  CoTaskMemFree(pv);
  return (unsigned int)AppID;
}
