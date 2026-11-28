/*
 * XREFs of _DeviceDiscoveryExperienceManager_CreateInstance@8 @ 0x102437D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAY0DB@$$CBG@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@012@AAPAUIServiceProvider@@AAY0DB@$$CBG@Z @ 0x10242C3E (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AAPAUIServicePro_ea_10242C3E.c)
 */

void *__thiscall DeviceDiscoveryExperienceManager_CreateInstance(void *this, struct IServiceProvider *a2, _DWORD *a3)
{
  _DWORD *v3; // edi
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  CHostExperienceManager *v9; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v9 = 0;
  v3 = a3;
  *a3 = 0;
  v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlowExperienceManager,IInspectable,IServiceProvider * &,unsigned short const (&)[49]>(
                 &a2,
                 (const WCHAR *)L"Windows.Internal.ShellExperience.DeviceDiscovery",
                 &v9);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
    v5 = 0;
    *v3 = v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      378,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      v4,
      v7,
      v8,
      (int)v9);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v9);
  return v5;
}
