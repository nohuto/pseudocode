/*
 * XREFs of ??0CTestExperienceManager@@QAE@XZ @ 0x10241D4A
 * Callers:
 *     ??$MakeAndInitialize@VCTestExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x10241C6E (--$MakeAndInitialize@VCTestExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL.c)
 * Callees:
 *     ??0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x100FC147 (--0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UITestExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10241CE5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UITestExperienceManager@Experience@She.c)
 */

CTestExperienceManager *__thiscall CTestExperienceManager::CTestExperienceManager(CTestExperienceManager *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ITestExperienceManager,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ITestExperienceManager,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CTestExperienceManager::`vftable'{for `Windows::Internal::Shell::Experience::ITestExperienceManager'};
  *((_DWORD *)this + 1) = &CTestExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 2) = &CTestExperienceManager::`vftable'{for `Windows::Foundation::IClosable'};
  *((_DWORD *)this + 3) = &CTestExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 9) = &CTestExperienceManager::`vftable';
  CSingleViewShellExperience::CSingleViewShellExperience((float *)this + 10, (int)this + 36, 1);
  *((_DWORD *)this + 50) = 0;
  return this;
}
