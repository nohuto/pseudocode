/*
 * XREFs of ??0CBaseTrayFlyoutExperienceManager@@QAE@HH@Z @ 0x10257C11
 * Callers:
 *     ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAPBG@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@AAPBG@Z @ 0x10257816 (--$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AA.c)
 *     ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAPBGAAPBG@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@AAPBG2@Z @ 0x102578D3 (--$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AAPAUIService_ea_102578D3.c)
 *     ??0CharmsBarStyleFlyoutExperienceManager@@QAE@XZ @ 0x10257D0F (--0CharmsBarStyleFlyoutExperienceManager@@QAE@XZ.c)
 * Callees:
 *     ??0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x100FC147 (--0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z.c)
 *     ??0CExperienceManagerAnimationHelper@@QAE@H@Z @ 0x101176AB (--0CExperienceManagerAnimationHelper@@QAE@H@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UILightDismissNotification@@UIInputHostLayoutChanges@@@WRL@Microsoft@@QAE@XZ @ 0x10257B91 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UILightDismissNotification@@UIInputHos.c)
 */

CBaseTrayFlyoutExperienceManager *__thiscall CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(
        CBaseTrayFlyoutExperienceManager *this,
        int a2,
        int a3)
{
  CBaseTrayFlyoutExperienceManager *result; // eax
  size_t v5; // [esp-4h] [ebp-20h]

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ILightDismissNotification,IInputHostLayoutChanges>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ILightDismissNotification,IInputHostLayoutChanges>(this);
  *(_DWORD *)this = &CBaseTrayFlyoutExperienceManager::`vftable'{for `IInspectable'};
  *((_DWORD *)this + 1) = &CBaseTrayFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification,IWeakReferenceSource,IInputHostLayoutChanges>'};
  *((_DWORD *)this + 2) = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 3) = &CBaseTrayFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputHostLayoutChanges>'};
  *((_DWORD *)this + 6) = &CBaseTrayFlyoutExperienceManager::`vftable';
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  CSingleViewShellExperience::CSingleViewShellExperience((float *)this + 10, (int)this + 24, 1);
  *((_DWORD *)this + 50) = 2050;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  CExperienceManagerAnimationHelper::CExperienceManagerAnimationHelper(
    (CBaseTrayFlyoutExperienceManager *)((char *)this + 212),
    a2);
  CExperienceManagerAnimationHelper::CExperienceManagerAnimationHelper(
    (CBaseTrayFlyoutExperienceManager *)((char *)this + 240),
    a3);
  LODWORD(v5) = 48;
  *((_DWORD *)this + 67) = 3;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 0;
  memset((char *)this + 280, 0, v5);
  *((_DWORD *)this + 82) = 0;
  *((_DWORD *)this + 83) = 0;
  result = this;
  *((_DWORD *)this + 84) = 0;
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_WORD *)this + 176) = 0;
  *((_BYTE *)this + 354) = 0;
  *((_DWORD *)this + 89) = 0;
  *((_DWORD *)this + 90) = 0;
  *((_DWORD *)this + 20) = 4;
  return result;
}
