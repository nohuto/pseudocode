/*
 * XREFs of ?SetSite@CImmersiveOpenWithUI@@UAGJPAUIUnknown@@@Z @ 0x10287380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     ?IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x1028579B (-IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 */

int __stdcall CImmersiveOpenWithUI::SetSite(CImmersiveOpenWithUI *this, struct IUnknown *punk)
{
  void **v2; // eax
  int v3; // ecx
  void **v4; // eax
  int v5; // ecx
  void *v6; // edi
  void *ppvOut; // [esp+4h] [ebp-4h] BYREF

  if ( punk )
  {
    IUnknown_GetParentWindow(punk, (HWND *)this + 8);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 36);
    IUnknown_QueryService(
      punk,
      &_GUID_bafa21d8_b071_4cd8_853e_341203e557d3,
      &_GUID_bafa21d8_b071_4cd8_853e_341203e557d3,
      (void **)this + 36);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 37);
    IUnknown_QueryService(
      punk,
      &IID_IExecuteCommandHost,
      &_GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7,
      (void **)this + 37);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 38);
    IUnknown_QueryService(punk, &IID_IFolderView, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)this + 38);
    v2 = (void **)((char *)this + 156);
    v3 = *((_DWORD *)this + 39);
    if ( v3 )
    {
      *v2 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
      v2 = (void **)((char *)this + 156);
    }
    IUnknown_QueryService(
      punk,
      (const GUID *const)&SID_LaunchSourceViewSizePreference,
      &_GUID_e5aa01f7_1fb8_4830_8720_4e6734cbd5f3,
      v2);
    v4 = (void **)((char *)this + 160);
    v5 = *((_DWORD *)this + 40);
    if ( v5 )
    {
      *v4 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
      v4 = (void **)((char *)this + 160);
    }
    IUnknown_QueryService(
      punk,
      (const GUID *const)&SID_LaunchSourceAppUserModelId,
      &_GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
      v4);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 41);
    IUnknown_QueryService(
      punk,
      (const GUID *const)&SID_LaunchTargetViewSizePreference,
      &_GUID_2f0666c6_12f7_4360_b511_a394a0553725,
      (void **)this + 41);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 343);
    IUnknown_QueryService(
      punk,
      &_GUID_667708d1_a931_4a85_9999_609eaa7dd85a,
      &_GUID_667708d1_a931_4a85_9999_609eaa7dd85a,
      (void **)this + 343);
    ppvOut = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    if ( IUnknown_QueryService(punk, &IID_IOpenWithTypeOverride, &_GUID_94724f59_eb2c_4efb_ad2b_8538f6496f7d, &ppvOut) >= 0 )
    {
      v6 = ppvOut;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 176);
      *((_DWORD *)this + 45) = -1;
      *((_DWORD *)this + 46) = -1;
      (*(void (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v6 + 12))(
        *(_DWORD *)(*(_DWORD *)v6 + 12),
        v6,
        (char *)this + 176);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=((CFileExtensionVector **)this + 2, (CFileExtensionVector *)punk);
  return 0;
}
