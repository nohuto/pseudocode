/*
 * XREFs of ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QAEJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PAUISwitchThumbnailDeviceManager@@@Z @ 0x100D5D6B
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YGJPAPAVCSwitchThumbnailFactory@@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QAPAVCSwitchThumbnailDeviceManager@@@Z @ 0x100D5CBE (--$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     ?CRootThumbnail_CreateInstance@@YGJPAUIDCompositionDesktopDevicePartner@@PAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@ABU_GUID@@PAPAX@Z @ 0x100D5E56 (-CRootThumbnail_CreateInstance@@YGJPAUIDCompositionDesktopDevicePartner@@PAUIDCompositionTarget@.c)
 *     ?_LoadThemeData@CSwitchThumbnailFactory@@AAEJXZ @ 0x100D60BC (-_LoadThemeData@CSwitchThumbnailFactory@@AAEJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IAEKXZ @ 0x100D8525 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__userpurge CSwitchThumbnailFactory::RuntimeClassInitialize@<eax>(
        int *a1@<ecx>,
        unsigned int a2@<edi>,
        int a3,
        int a4,
        int a5)
{
  void *ThemeData; // eax
  void *v7; // esi
  int v8; // edi
  void *Instance; // esi
  int v10; // edi
  int v11; // ecx
  int v12; // eax
  int v14; // [esp-Ch] [ebp-14h]
  const char *v16; // [esp+0h] [ebp-8h]
  const char *v17; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  ThemeData = (void *)CSwitchThumbnailFactory::_LoadThemeData((CSwitchThumbnailFactory *)a1);
  v7 = ThemeData;
  if ( (int)ThemeData < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      ThemeData,
      (unsigned int)v16,
      v17,
      savedregs);
    return v7;
  }
  else
  {
    v8 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)a5 + 40))(*(_DWORD *)(*(_DWORD *)a5 + 40), a5);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a1 + 4);
    Instance = (void *)(*(int (__thiscall **)(_DWORD, int, int, int, int *))(*(_DWORD *)v8 + 96))(
                         *(_DWORD *)(*(_DWORD *)v8 + 96),
                         v8,
                         a3,
                         1,
                         a1 + 4);
    if ( (int)Instance < 0
      || (Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease(a1 + 3),
          v10 = a1[4],
          v14 = v11,
          v12 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)a5 + 40))(*(_DWORD *)(*(_DWORD *)a5 + 40), a5),
          Instance = (void *)CRootThumbnail_CreateInstance(v12, v10, a4, v14, a1 + 3),
          (int)Instance < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        Instance,
        a2,
        v16,
        (int)v17);
      return Instance;
    }
    else
    {
      Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=(a5);
      a1[6] = a3;
      return 0;
    }
  }
}
