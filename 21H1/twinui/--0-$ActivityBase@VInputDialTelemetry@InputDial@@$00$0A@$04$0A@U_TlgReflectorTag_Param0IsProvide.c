/*
 * XREFs of ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B691
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UAGJXZ @ 0x10109580 (-StartDeviceListener@CInputDialExperienceManager@@UAGJXZ.c)
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SGJXZ @ 0x10109665 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SGJXZ.c)
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AAEJXZ @ 0x1010985D (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AAEJXZ @ 0x10109960 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AAEJXZ.c)
 *     _lambda_821b0273e47f8f40aa7fdae26fa18771_::operator() @ 0x101407A5 (_lambda_821b0273e47f8f40aa7fdae26fa18771_--operator().c)
 *     _lambda_ee47c7fd556cef47574de6a98b07c14e_::operator() @ 0x1028DC17 (_lambda_ee47c7fd556cef47574de6a98b07c14e_--operator().c)
 *     ?OnViewPropertiesChanging@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10290240 (-OnViewPropertiesChanging@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?PopulateMenu@CInputDialExperienceManager@@UAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x10290740 (-PopulateMenu@CInputDialExperienceManager@@UAEJABV-$vector@UInputDialMenuItem@@V-$allocator@UInp.c)
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AAEJPBGH@Z @ 0x1029157C (-SendReactivateEvent@CInputDialExperienceManager@@AAEJPBGH@Z.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AAEJXZ @ 0x10292A24 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029D766 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@W4InputDialM.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A4085 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z.c)
 *     ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AAEJH@Z @ 0x102A49E6 (-_ProcessItemClickDownEvent@InputDialMenuStateModel@@AAEJH@Z.c)
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AAEJH@Z @ 0x102A4B4E (-_ProcessItemClickUpEvent@InputDialMenuStateModel@@AAEJH@Z.c)
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AAEJH@Z @ 0x102A4FD2 (-_ProcessRotationEvent@InputDialMenuStateModel@@AAEJH@Z.c)
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A5827 (-_ProcessTouchEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CGJH@Z @ 0x102A8BA3 (-_ChangeVolume@InputGlobalToolHandler@@CGJH@Z.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QAE@XZ @ 0x100CD8B6 (--0StoredFailureInfo@wil@@QAE@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 */

struct wil::details::IFailureCallback *__thiscall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *this,
        int a2,
        int a3)
{
  struct wil::details::IFailureCallback *result; // eax

  *(_DWORD *)this = &wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)this + 4),
    this,
    (struct wil::details::IFailureCallback *)((char *)this + 68),
    0);
  *((_DWORD *)this + 6) = (char *)this + 28;
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = a2;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 21) = 1;
  *((_DWORD *)this + 22) = 0;
  wil::StoredFailureInfo::StoredFailureInfo((struct wil::details::IFailureCallback *)((char *)this + 92));
  *((_DWORD *)this + 45) = 0;
  result = this;
  *((_DWORD *)this + 46) = 0;
  return result;
}
