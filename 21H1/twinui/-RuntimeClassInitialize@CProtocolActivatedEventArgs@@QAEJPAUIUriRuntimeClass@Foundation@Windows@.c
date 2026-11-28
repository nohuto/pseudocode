/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QAEJPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x103D9537
 * Callers:
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCProtocolActivatedEventArgs@@$$QAPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x101A5156 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PAUIUriRuntimeClass@Foundation@Windows@@@D.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QAEJPAUIShellItemArray@@@Z @ 0x103D95CF (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QAEJPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x100A681B (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     ?Initialize@String@Internal@Windows@@QAEJPBGI@Z @ 0x101DFA89 (-Initialize@String@Internal@Windows@@QAEJPBGI@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x103BCF42 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 *     ??$AsAgile@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@YGJPAUIUriRuntimeClass@Foundation@Windows@@PAVAgileRef@01@@Z @ 0x103D9255 (--$AsAgile@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@YGJPAUIUriRuntimeClass@Foundati.c)
 */

HRESULT __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(
        CProtocolActivatedEventArgs *this,
        int a2,
        IUnknown *pUnk)
{
  int *v4; // edi
  HRESULT result; // eax
  int *v6; // eax
  int *v7; // [esp+8h] [ebp-4h] BYREF

  v4 = (int *)((char *)this + 216);
  if ( *((_DWORD *)this + 54) )
    MicrosoftTelemetryAssertTriggeredNoArgs((int)this, a2);
  result = Windows::Internal::String::Initialize((HSTRING *)this + 55, &pszDefault, 0);
  if ( result >= 0 )
  {
    v7 = v4;
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v7);
    return Microsoft::WRL::AsAgile<Windows::Foundation::IUriRuntimeClass>(pUnk, (IAgileReference **)v6);
  }
  return result;
}
