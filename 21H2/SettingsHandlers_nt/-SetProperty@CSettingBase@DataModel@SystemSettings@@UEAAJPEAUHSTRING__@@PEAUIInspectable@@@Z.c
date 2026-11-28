/*
 * XREFs of ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180016EB0
 * Callers:
 *     ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18002BEC0 (-SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIns.c)
 *     ?SetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18002D470 (-SetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?SetProperty@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180062B70 (-SetProperty@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspect.c)
 *     ?SetProperty@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800E20A0 (-SetProperty@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 *     ?SetProperty@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800E2CC0 (-SetProperty@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 *     ?SetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800E34B0 (-SetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAU.c)
 *     ?SetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800E41A0 (-SetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUII.c)
 *     ?SetProperty@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800E45D0 (-SetProperty@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAU.c)
 *     ?SetProperty@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800F9DC0 (-SetProperty@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIns.c)
 *     ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180104930 (-SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::SetProperty(
        SystemSettings::DataModel::CSettingBase *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x306,
    (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
