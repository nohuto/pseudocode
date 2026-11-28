/*
 * XREFs of _BaseTrayFlyoutExperienceManager_CreateInstance@12 @ 0x1025A245
 * Callers:
 *     ?RuntimeClassInitialize@CTrayBatteryFlyoutExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x10242AB7 (-RuntimeClassInitialize@CTrayBatteryFlyoutExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CNetworkExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x10247BB7 (-RuntimeClassInitialize@CNetworkExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CTrayMtcUvcFlyoutExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x10247F27 (-RuntimeClassInitialize@CTrayMtcUvcFlyoutExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAPBG@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@AAPBG@Z @ 0x10257816 (--$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AA.c)
 */

void *__fastcall BaseTrayFlyoutExperienceManager_CreateInstance(int a1, int a2, _DWORD *a3)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-14h]
  const char *v7; // [esp+4h] [ebp-10h]
  int v8; // [esp+8h] [ebp-Ch] BYREF
  int v9; // [esp+Ch] [ebp-8h] BYREF
  CHostExperienceManager *v10; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v10 = 0;
  v8 = a1;
  v9 = a2;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v10);
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &>(
                 &v10,
                 &v8,
                 &v9);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
    v4 = 0;
    *a3 = v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      954,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v3,
      v6,
      v7,
      v8);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v10);
  return v4;
}
