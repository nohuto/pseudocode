/*
 * XREFs of ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x18021EF20
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180022CFC (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800305CC (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180066820 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z @ 0x18021C814 (--$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z.c)
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x18021CB10 (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x18021EAF0 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x18021F0F0 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x18021F4D8 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x18021F5B4 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::ShowErrorMessage(CSharePickerExperienceManager *this, HWND a2)
{
  HRESULT ShouldWindowBeAllowedToPerformPrivilegedOperation; // edi
  __int64 v5; // rdx
  size_t v6; // r8
  unsigned __int16 **v7; // r8
  int v8; // eax
  HWND__ v10[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+30h] [rbp-D8h]
  __int64 v12; // [rsp+38h] [rbp-D0h]
  __int64 v13[2]; // [rsp+40h] [rbp-C8h] BYREF
  GUID v14; // [rsp+58h] [rbp-B0h] BYREF
  GUID pguid_8; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v16[136]; // [rsp+78h] [rbp-90h] BYREF
  signed __int64 v17; // [rsp+100h] [rbp-8h] BYREF
  char Src[144]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v13[1] = -2LL;
  ShouldWindowBeAllowedToPerformPrivilegedOperation = DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(
                                                        a2,
                                                        a2);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v5 = 158LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation);
    return (unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation;
  }
  ShouldWindowBeAllowedToPerformPrivilegedOperation = CSharePickerExperienceManager::TryDismissShareExperience(this);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v5 = 161LL;
    goto LABEL_3;
  }
  *((_QWORD *)this + 11) = a2;
  *((_BYTE *)this + 112) = 1;
  ShouldWindowBeAllowedToPerformPrivilegedOperation = CoCreateGuid(&pguid_8);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v5 = 167LL;
    goto LABEL_3;
  }
  v16[130] = -127;
  v14 = pguid_8;
  TraceLoggingCorrelationVector::CreateCvFromGuid<16>((__int64)v16, (__int128 *)&v14);
  TraceLoggingCorrelationVector::ToStringImpl(
    (TraceLoggingCorrelationVector *)v16,
    _InterlockedExchangeAdd64(&v17, 0LL),
    Src);
  if ( Src[0] )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( Src[v6] );
  }
  else
  {
    v6 = 0LL;
  }
  std::string::assign((_QWORD *)this + 75, Src, v6);
  *(_QWORD *)&v10[0].unused = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  v11 = -1LL;
  v12 = -1LL;
  CallerIdentity::GetImmersiveAppIdFromWindow(*((CallerIdentity **)this + 11), v10, v7);
  v13[0] = *(_QWORD *)&v10[0].unused;
  ShareUXTelemetry::ActivatedWin8LegacyAppWithNoShareContent<unsigned short const *>(v13, (__int64)Src);
  v8 = CSharePickerExperienceManager::ShowPicker(this);
  ShouldWindowBeAllowedToPerformPrivilegedOperation = v8;
  if ( v8 >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 79, (__int64)this);
    ShouldWindowBeAllowedToPerformPrivilegedOperation = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return (unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation;
}
