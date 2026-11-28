/*
 * XREFs of ??0CMiracastBannerExperienceManager@@QEAA@XZ @ 0x180207D38
 * Callers:
 *     MiracastBannerExperienceManager_CreateInstance @ 0x18020AC30 (MiracastBannerExperienceManager_CreateInstance.c)
 * Callees:
 *     ??0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x180020CD0 (--0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveMonitorNotification@@UIClosable@Foundation@8@@WRL@Microsoft@@QEAA@XZ @ 0x180207C38 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIMiracastBannerExperienceManager@Expe.c)
 */

CMiracastBannerExperienceManager *__fastcall CMiracastBannerExperienceManager::CMiracastBannerExperienceManager(
        CMiracastBannerExperienceManager *this)
{
  CMiracastBannerExperienceManager *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>(this);
  *(_QWORD *)this = &CMiracastBannerExperienceManager::`vftable'{for `Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager'};
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 1) = &CMiracastBannerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 2) = &CMiracastBannerExperienceManager::`vftable'{for `IImmersiveRawInputMouseNotification'};
  *((_QWORD *)this + 3) = &CMiracastBannerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 4) = &CMiracastBannerExperienceManager::`vftable'{for `IImmersiveMonitorNotification'};
  *((_QWORD *)this + 5) = &CMiracastBannerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 8) = &CMiracastBannerExperienceManager::`vftable';
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 14);
  InitializeSRWLock((PSRWLOCK)this + 15);
  *((_QWORD *)this + 16) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 17);
  InitializeSRWLock((PSRWLOCK)this + 18);
  *((_BYTE *)this + 152) = 0;
  *((_DWORD *)this + 39) = 56;
  *((GUID *)this + 10) = GUID_NULL;
  *((_QWORD *)this + 22) = 0LL;
  *((_BYTE *)this + 184) = 0;
  *((_DWORD *)this + 47) = 57;
  *((GUID *)this + 12) = GUID_NULL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 33) = 0x3FE0000000000000LL;
  *((_DWORD *)this + 80) = 2;
  *((_DWORD *)this + 81) = 2;
  *((_DWORD *)this + 82) = 15;
  *((_DWORD *)this + 83) = 15;
  *((_DWORD *)this + 84) = 440;
  *((_DWORD *)this + 86) = 440;
  *((_DWORD *)this + 85) = 32;
  *((_DWORD *)this + 87) = 32;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 58) = 16842753;
  *(_QWORD *)((char *)this + 236) = 0LL;
  *((_WORD *)this + 122) = 1;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_DWORD *)this + 88) = 104;
  *((_DWORD *)this + 89) = 170;
  *((_DWORD *)this + 90) = 100;
  CSingleViewShellExperience::CSingleViewShellExperience((__int64)this + 368, (__int64)this + 64, 1);
  result = this;
  *((_DWORD *)this + 107) = 18;
  return result;
}
