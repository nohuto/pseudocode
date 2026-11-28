/*
 * XREFs of ?Show@CSharePickerExperienceManager@@UAGJPAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PAUIShareExperienceCallbacks@Share@Shell@46@PAUHSTRING__@@@Z @ 0x1024D730
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ @ 0x100C797D (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$AsWeak@UISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@@WRL@Microsoft@@YGJPAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PAVWeakRef@01@@Z @ 0x1024B864 (--$AsWeak@UISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@@WRL@Microsoft@@YGJ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV01@$$QAV01@@Z @ 0x1024C058 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV01@$$QAV01@@Z.c)
 *     ?ExtendCorrelationVector@@YG?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PBD@Z @ 0x1024C480 (-ExtendCorrelationVector@@YG-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PBD@.c)
 *     ?HSTRINGtoUTF8@@YG?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PAUHSTRING__@@@Z @ 0x1024C7FD (-HSTRINGtoUTF8@@YG-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PAUHSTRING__@@.c)
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z @ 0x1024D535 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DA1F (-ShowPicker@CSharePickerExperienceManager@@AAEJXZ.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DDFC (-TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ.c)
 */

int __stdcall CSharePickerExperienceManager::Show(
        void **this,
        struct Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation *a2,
        struct Windows::Internal::Shell::Share::IShareExperienceCallbacks *a3,
        HSTRING a4)
{
  void *v4; // eax
  void *ShouldWindowBeAllowedToPerformPrivilegedOperation; // esi
  int result; // eax
  void *v7; // eax
  int *v8; // eax
  void *v9; // eax
  int *v10; // eax
  void *v11; // eax
  const char *v12; // edx
  char *v13; // eax
  void *v14; // eax
  unsigned int v15; // [esp+0h] [ebp-6Ch]
  const char *v16; // [esp+4h] [ebp-68h]
  int v17; // [esp+8h] [ebp-64h]
  HWND v18[2]; // [esp+10h] [ebp-5Ch] BYREF
  HWND v19; // [esp+18h] [ebp-54h]
  HSTRING v20; // [esp+1Ch] [ebp-50h]
  _DWORD *v21; // [esp+20h] [ebp-4Ch]
  int *v22; // [esp+24h] [ebp-48h] BYREF
  int *v23; // [esp+28h] [ebp-44h] BYREF
  char v24[24]; // [esp+2Ch] [ebp-40h] BYREF
  _DWORD v25[9]; // [esp+44h] [ebp-28h] BYREF
  int v26; // [esp+68h] [ebp-4h]
  int retaddr; // [esp+70h] [ebp+4h]

  v21 = a3;
  v20 = a4;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation *, HWND *))(*(_DWORD *)a2 + 36))(
                 *(_DWORD *)(*(_DWORD *)a2 + 36),
                 a2,
                 v18);
  ShouldWindowBeAllowedToPerformPrivilegedOperation = v4;
  if ( (int)v4 >= 0 )
  {
    v19 = v18[0];
    ShouldWindowBeAllowedToPerformPrivilegedOperation = (void *)DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(v18[0]);
    result = -2147019873;
    if ( ShouldWindowBeAllowedToPerformPrivilegedOperation == (void *)-2147019873 )
      return result;
    if ( (int)ShouldWindowBeAllowedToPerformPrivilegedOperation >= 0 )
    {
      v7 = (void *)CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)this);
      ShouldWindowBeAllowedToPerformPrivilegedOperation = v7;
      if ( (int)v7 >= 0 )
      {
        v23 = (int *)(this + 98);
        v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v23);
        v9 = (void *)Microsoft::WRL::AsWeak<Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation>(
                       a2,
                       v8);
        ShouldWindowBeAllowedToPerformPrivilegedOperation = v9;
        if ( (int)v9 >= 0 )
        {
          v22 = (int *)(this + 99);
          v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v22);
          v11 = (void *)Microsoft::WRL::AsWeak<Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation>(
                          v21,
                          v10);
          ShouldWindowBeAllowedToPerformPrivilegedOperation = v11;
          if ( (int)v11 >= 0 )
          {
            HSTRINGtoUTF8((CHAR *)v25, v20);
            v26 = 0;
            v12 = (const char *)v25[0];
            if ( v25[5] < 0x10u )
              v12 = (const char *)v25;
            v13 = ExtendCorrelationVector(v24, v12);
            LOBYTE(v26) = 1;
            std::string::operator=(this + 100, 0, (void **)v13);
            LOBYTE(v26) = 0;
            std::string::~string((int)v24);
            this[11] = v19;
            *((_BYTE *)this + 64) = 0;
            v14 = (void *)CSharePickerExperienceManager::ShowPicker((CSharePickerExperienceManager *)this);
            ShouldWindowBeAllowedToPerformPrivilegedOperation = v14;
            if ( (int)v14 >= 0 )
              ShouldWindowBeAllowedToPerformPrivilegedOperation = 0;
            else
              wil::details::in1diag3::Return_Hr(
                151,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                v14,
                v15,
                v16,
                v17);
            v26 = -1;
            std::string::~string((int)v25);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              143,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
              v11,
              v15,
              v16,
              v17);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            142,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            v9,
            v15,
            v16,
            v17);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          140,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          v7,
          v15,
          v16,
          v17);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        137,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        ShouldWindowBeAllowedToPerformPrivilegedOperation,
        v15,
        v16,
        v17);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      127,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v4,
      v15,
      v16,
      v17);
  }
  return (int)ShouldWindowBeAllowedToPerformPrivilegedOperation;
}
