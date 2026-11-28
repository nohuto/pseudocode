/*
 * XREFs of ?RuntimeClassInitialize@RetailDemoHost@@QAEJXZ @ 0x10114748
 * Callers:
 *     ??$MakeAndInitialize@VRetailDemoHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101146F0 (--$MakeAndInitialize@VRetailDemoHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall RetailDemoHost::RuntimeClassInitialize(RetailDemoHost *this)
{
  void *Instance; // eax
  unsigned int v4; // [esp+0h] [ebp-30h]
  const char *v5; // [esp+4h] [ebp-2Ch]
  int v6; // [esp+8h] [ebp-28h]
  int pvData; // [esp+Ch] [ebp-24h] BYREF
  DWORD pcbData; // [esp+10h] [ebp-20h] BYREF
  GUID v9; // [esp+14h] [ebp-1Ch] BYREF
  int v10; // [esp+24h] [ebp-Ch]
  int v11; // [esp+28h] [ebp-8h]
  void *retaddr; // [esp+34h] [ebp+4h]

  pcbData = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
    L"Enabled",
    0x20010010u,
    0,
    &pvData,
    &pcbData);
  if ( pvData )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 20);
    Instance = (void *)CoCreateInstance(
                         &_GUID_ebb236b1_f57f_480d_9de9_b15a87298eec,
                         0,
                         1u,
                         &_GUID_470e115d_a231_47f4_b2e0_79705b595bd1,
                         (LPVOID *)this + 20);
    if ( (int)Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
        Instance,
        v4,
        v5,
        v6);
  }
  v9 = IID_IRetailDemoHost;
  v10 = 0;
  v11 = 0;
  return CImmersiveShellComponent::RegisterServiceInformation(
           (RetailDemoHost *)((char *)this + 20),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&v9,
           1u);
}
