/*
 * XREFs of ??1InternalFeedbackBroker@Feedback@Internal@Windows@@UAE@XZ @ 0x10260B71
 * Callers:
 *     ??_EInternalFeedbackBroker@Feedback@Internal@Windows@@UAEPAXI@Z @ 0x10260EB0 (--_EInternalFeedbackBroker@Feedback@Internal@Windows@@UAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@VFtmBase@23@@WRL@Microsoft@@UAE@XZ @ 0x1013D83A (--1-$RuntimeClass@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIFeedbackBroker@Feedback@Internal@Win.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJ_N@Z @ 0x10262BB8 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJ_N@Z.c)
 */

void __thiscall Windows::Internal::Feedback::InternalFeedbackBroker::~InternalFeedbackBroker(
        Windows::Internal::Feedback::InternalFeedbackBroker *this)
{
  int v2; // eax
  BOOL (__stdcall *v3)(HANDLE); // [esp+8h] [ebp-14h] BYREF
  int v4; // [esp+Ch] [ebp-10h] BYREF

  *(_DWORD *)this = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable'{for `Windows::Internal::Feedback::IFeedbackBroker'};
  *((_DWORD *)this + 1) = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 2) = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable'{for `Windows::Internal::Feedback::IStepsRecorder'};
  *((_DWORD *)this + 3) = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(this, 0);
  WindowsDeleteString(*((HSTRING *)this + 10));
  *((_DWORD *)this + 10) = 0;
  v2 = *((_DWORD *)this + 9);
  if ( v2 && v2 != -1 )
  {
    v4 = *((_DWORD *)this + 9);
    v3 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>();
}
