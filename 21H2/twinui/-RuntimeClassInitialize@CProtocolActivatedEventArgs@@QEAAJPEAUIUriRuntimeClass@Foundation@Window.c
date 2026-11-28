/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180408B84
 * Callers:
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@$$QEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180138F74 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z @ 0x180408CCC (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18002377C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180085160 (--4-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??I?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIUnknown@@XZ @ 0x1800E2F74 (--I-$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIUnknown@@XZ.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801861E8 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803E3EE4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(CProtocolActivatedEventArgs *this, IUnknown *a2)
{
  __int64 *v2; // rsi
  int AgileReference; // ebx
  __int64 v6; // rdx
  __int64 *v8; // rsi
  __int64 *v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 304);
  if ( *((_QWORD *)this + 38) )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  AgileReference = Windows::Internal::String::Initialize((HSTRING *)this + 39, (const WCHAR *)&word_1804A34A3[1], 0);
  if ( AgileReference < 0 )
  {
    v6 = 40LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
      (const char *)(unsigned int)AgileReference);
    return (unsigned int)AgileReference;
  }
  v11 = v2;
  AgileReference = 0;
  v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v11);
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v8);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
                       a2,
                       (IAgileReference **)v8);
  }
  else
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IAgileReference>::operator=(v8, (char *)&v11);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
  }
  if ( AgileReference < 0 )
  {
    v6 = 41LL;
    goto LABEL_5;
  }
  v9 = wil::com_ptr_t<IUnknown,wil::err_returncode_policy>::operator&((__int64 *)this + 40);
  GetProcessReference(v9);
  return 0LL;
}
