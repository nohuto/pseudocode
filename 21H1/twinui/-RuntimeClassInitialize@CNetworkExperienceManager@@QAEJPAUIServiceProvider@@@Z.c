/*
 * XREFs of ?RuntimeClassInitialize@CNetworkExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x10247BB7
 * Callers:
 *     ??$MakeAndInitialize@VCNetworkExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x102479BB (--$MakeAndInitialize@VCNetworkExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     _BaseTrayFlyoutExperienceManager_CreateInstance@12 @ 0x1025A245 (_BaseTrayFlyoutExperienceManager_CreateInstance@12.c)
 */

void *__thiscall CNetworkExperienceManager::RuntimeClassInitialize(
        CNetworkExperienceManager *this,
        struct IServiceProvider *a2)
{
  char *v3; // ebx
  void *Instance; // eax
  void *v5; // edi
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v3 = (char *)this + 24;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
  Instance = (void *)BaseTrayFlyoutExperienceManager_CreateInstance(
                       a2,
                       L"Windows.Internal.ShellExperience.NetworkFlyout",
                       v3);
  v5 = Instance;
  if ( (int)Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=((CFileExtensionVector **)this + 7, this);
    *(_DWORD *)(*(_DWORD *)v3 + 276) = this != 0 ? (char *)this + 20 : 0;
    *(_BYTE *)(*(_DWORD *)v3 + 353) = 1;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      51,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\networkexperiencemanager.cpp",
      Instance,
      v7,
      v8,
      v9);
    return v5;
  }
}
