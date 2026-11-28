/*
 * XREFs of _CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost@20 @ 0x1025A32A
 * Callers:
 *     ?RuntimeClassInitialize@CDevicesFlowExperienceManager@@QAEJPAUIServiceProvider@@PBG@Z @ 0x102431CB (-RuntimeClassInitialize@CDevicesFlowExperienceManager@@QAEJPAUIServiceProvider@@PBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAPBGAAW4LIGHT_DISMISS_FLAGS@@AAPBG@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@AAPBGAAW4LIGHT_DISMISS_FLAGS@@2@Z @ 0x10257996 (--$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvide.c)
 */

void *__thiscall CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost(void *this, int a2, int a3, _DWORD *a4)
{
  _DWORD *v4; // edi
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-14h]
  const char *v9; // [esp+4h] [ebp-10h]
  int v10; // [esp+8h] [ebp-Ch] BYREF
  const WCHAR *v11; // [esp+Ch] [ebp-8h] BYREF
  CHostExperienceManager *v12; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v12 = 0;
  v4 = a4;
  v10 = (int)this;
  v11 = L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App";
  *a4 = 0;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v12);
  v5 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CharmsBarStyleFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &,enum LIGHT_DISMISS_FLAGS &,unsigned short const * &>(
                 &v12,
                 &v10,
                 &v11,
                 &a2,
                 &a3);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
    v6 = 0;
    *v4 = v12;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1148,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v5,
      v8,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v12);
  return v6;
}
