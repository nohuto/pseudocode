/*
 * XREFs of ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YGJPAUHSTRING__@@00PAPAU2@1@Z @ 0x103D32F7
 * Callers:
 *     _GetAppIdFromProgId@8 @ 0x103D3548 (_GetAppIdFromProgId@8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@?$ComPtr@UIActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIExeServerActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x103D3193 (--$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@-$ComPtr@UIActivatableClassRe.c)
 */

int __userpurge ImmersiveAssociationHelpers::GetAppUserModelIdAndExtensionId@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        ImmersiveAssociationHelpers *this,
        HSTRING a4,
        HSTRING a5,
        HSTRING a6,
        HSTRING *a7,
        HSTRING *a8)
{
  int ExtensionRegistration; // esi
  int v11; // esi
  int v12; // esi
  int v14; // [esp+Ch] [ebp-10h] BYREF
  int v15; // [esp+10h] [ebp-Ch] BYREF
  int v16; // [esp+14h] [ebp-8h] BYREF
  int v17; // [esp+18h] [ebp-4h] BYREF

  v15 = 0;
  *(_DWORD *)a4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  ExtensionRegistration = RoGetExtensionRegistration(a2, a1, this, &v15);
  if ( ExtensionRegistration >= 0 )
  {
    v11 = v15;
    v16 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    ExtensionRegistration = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v11 + 40))(
                              *(_DWORD *)(*(_DWORD *)v11 + 40),
                              v11,
                              &v16);
    if ( ExtensionRegistration >= 0 )
    {
      v14 = 0;
      if ( Microsoft::WRL::ComPtr<Windows::Foundation::IActivatableClassRegistration>::As<Windows::Foundation::IExeServerActivatableClassRegistration>(
             &v16,
             &v14) >= 0 )
      {
        v12 = v14;
        v17 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
        ExtensionRegistration = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 24))(
                                  *(_DWORD *)(*(_DWORD *)v12 + 24),
                                  v12,
                                  &v17);
        if ( ExtensionRegistration >= 0 )
          ExtensionRegistration = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v17 + 36))(
                                    *(_DWORD *)(*(_DWORD *)v17 + 36),
                                    v17,
                                    a4);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
      }
      else
      {
        ExtensionRegistration = -2147024809;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  return ExtensionRegistration;
}
