/*
 * XREFs of _TrayBatteryFlyoutExperienceManager_CreateInstance@8 @ 0x10242B60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x1024279B (--$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@.c)
 */

void *__thiscall TrayBatteryFlyoutExperienceManager_CreateInstance(void *this, struct IServiceProvider *a2, _DWORD *a3)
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
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v9);
  v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CTrayBatteryFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
                 &v9,
                 &a2);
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
      104,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
      v4,
      v7,
      v8,
      (int)v9);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v9);
  return v5;
}
