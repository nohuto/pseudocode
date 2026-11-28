/*
 * XREFs of _BaseTrayFlyoutExperienceManager_CreateInstanceWithTest@16 @ 0x1025A2B0
 * Callers:
 *     ?RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x102425CB (-RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAPBGAAPBG@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@AAPBG2@Z @ 0x102578D3 (--$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AAPAUIService_ea_102578D3.c)
 */

void *__thiscall BaseTrayFlyoutExperienceManager_CreateInstanceWithTest(void *this, int a2, _DWORD *a3)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-18h]
  const char *v7; // [esp+4h] [ebp-14h]
  int v8; // [esp+8h] [ebp-10h] BYREF
  const wchar_t *v9; // [esp+Ch] [ebp-Ch] BYREF
  const wchar_t *v10; // [esp+10h] [ebp-8h] BYREF
  CHostExperienceManager *v11; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v11 = 0;
  v8 = (int)this;
  v10 = L"ClockExperienceHostVS_ccv6fwk6gx0xp!App";
  v9 = L"Windows.Internal.ShellExperience.TrayClockFlyout";
  *a3 = 0;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v11);
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &,unsigned short const * &>(
                 &v11,
                 &v8,
                 &v9,
                 &v10);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
    v4 = 0;
    *a3 = v11;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      962,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v3,
      v6,
      v7,
      v8);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v11);
  return v4;
}
