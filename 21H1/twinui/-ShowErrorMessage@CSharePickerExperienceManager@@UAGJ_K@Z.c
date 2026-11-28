/*
 * XREFs of ?ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z @ 0x1024D8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@PBDI@Z @ 0x100C873B (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@PBDI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?length@?$char_traits@D@std@@SAIPBD@Z @ 0x101C8C8F (-length@-$char_traits@D@std@@SAIPBD@Z.c)
 *     ??$ActivatedWin8LegacyAppWithNoShareContent@PBG@ShareUXTelemetry@@SGX$$QAPBGPBD@Z @ 0x1024B775 (--$ActivatedWin8LegacyAppWithNoShareContent@PBG@ShareUXTelemetry@@SGX$$QAPBGPBD@Z.c)
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z @ 0x1024BA52 (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z.c)
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z @ 0x1024D535 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DA1F (-ShowPicker@CSharePickerExperienceManager@@AAEJXZ.c)
 *     ?ToString@TraceLoggingCorrelationVector@@QAE_NPAD@Z @ 0x1024DD0D (-ToString@TraceLoggingCorrelationVector@@QAE_NPAD@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DDFC (-TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ.c)
 */

void *__stdcall CSharePickerExperienceManager::ShowErrorMessage(
        CSharePickerExperienceManager *this,
        unsigned __int64 a2)
{
  void *ShouldWindowBeAllowedToPerformPrivilegedOperation; // esi
  int v3; // edx
  unsigned int v4; // eax
  HWND v5; // ecx
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-158h] BYREF
  const char *v9; // [esp+4h] [ebp-154h]
  int v10; // [esp+8h] [ebp-150h]
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v11; // [esp+14h] [ebp-144h] BYREF
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v12; // [esp+18h] [ebp-140h] BYREF
  int v13; // [esp+1Ch] [ebp-13Ch]
  int v14; // [esp+20h] [ebp-138h]
  GUID pguid; // [esp+24h] [ebp-134h] BYREF
  char v16[144]; // [esp+34h] [ebp-124h] BYREF
  char v17[144]; // [esp+C4h] [ebp-94h] BYREF
  int v18; // [esp+154h] [ebp-4h]
  int retaddr; // [esp+15Ch] [ebp+4h]

  v11 = (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)HIDWORD(a2);
  ShouldWindowBeAllowedToPerformPrivilegedOperation = (void *)DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation((HWND)a2);
  if ( (int)ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v3 = 158;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      ShouldWindowBeAllowedToPerformPrivilegedOperation,
      v8,
      v9,
      v10);
    return ShouldWindowBeAllowedToPerformPrivilegedOperation;
  }
  ShouldWindowBeAllowedToPerformPrivilegedOperation = (void *)CSharePickerExperienceManager::TryDismissShareExperience(this);
  if ( (int)ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v3 = 161;
    goto LABEL_3;
  }
  *((_DWORD *)this + 11) = a2;
  *((_BYTE *)this + 64) = 1;
  ShouldWindowBeAllowedToPerformPrivilegedOperation = (void *)CoCreateGuid(&pguid);
  if ( (int)ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v3 = 167;
    goto LABEL_3;
  }
  v16[130] = -127;
  TraceLoggingCorrelationVector::CreateCvFromGuid<16>(
    v16,
    pguid.Data1,
    *(int *)&pguid.Data2,
    *(int *)pguid.Data4,
    *(int *)&pguid.Data4[4]);
  TraceLoggingCorrelationVector::ToString((TraceLoggingCorrelationVector *)v16, v17);
  v4 = std::char_traits<char>::length(v17);
  std::string::assign((void **)this + 100, (int)&v8, v17, v4);
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v18 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  v5 = (HWND)*((_DWORD *)this + 11);
  v13 = -1;
  v14 = -1;
  CallerIdentity::GetImmersiveAppIdFromWindow(v5, &v12);
  v11 = v12;
  ShareUXTelemetry::ActivatedWin8LegacyAppWithNoShareContent<unsigned short const *>((int *)&v11, (int)v17);
  v6 = (void *)CSharePickerExperienceManager::ShowPicker(this);
  ShouldWindowBeAllowedToPerformPrivilegedOperation = v6;
  if ( (int)v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=((CFileExtensionVector **)this + 106, this);
    ShouldWindowBeAllowedToPerformPrivilegedOperation = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      177,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v6,
      v8,
      v9,
      v10);
  }
  v18 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  return ShouldWindowBeAllowedToPerformPrivilegedOperation;
}
