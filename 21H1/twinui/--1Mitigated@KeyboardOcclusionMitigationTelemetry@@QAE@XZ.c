/*
 * XREFs of ??1Mitigated@KeyboardOcclusionMitigationTelemetry@@QAE@XZ @ 0x102AE4B8
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@KeyboardOcclusionMitigationLogging@@KGPAV1@XZ @ 0x100AED2D (-Instance@KeyboardOcclusionMitigationLogging@@KGPAV1@XZ.c)
 *     ?Destroy@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100D8FCA (-Destroy@-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?reset@?$shared_object@V?$ActivityData@VKeyboardOcclusionMitigationLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x100D9213 (-reset@-$shared_object@V-$ActivityData@VKeyboardOcclusionMitigationLogging@@U_TlgReflectorTag_Pa.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void __thiscall KeyboardOcclusionMitigationTelemetry::Mitigated::~Mitigated(
        KeyboardOcclusionMitigationTelemetry::Mitigated *this)
{
  struct KeyboardOcclusionMitigationLogging *v2; // eax

  *(_DWORD *)this = &KeyboardOcclusionMitigationTelemetry::Mitigated::`vftable';
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)this);
  wil::details::shared_object<wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<KeyboardOcclusionMitigationLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)this + 46);
  wil::details::shared_buffer::reset((volatile signed __int32 **)this + 43);
  wil::details::StoredCallContextInfo::ClearMessage((KeyboardOcclusionMitigationTelemetry::Mitigated *)((char *)this + 68));
  if ( *((_DWORD *)this + 7) == 1 )
  {
    *((_DWORD *)this + 7) = 2;
    v2 = KeyboardOcclusionMitigationLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v2 + 1), (const GUID *)((char *)this + 36));
  }
  *((_DWORD *)this + 7) = 3;
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((KeyboardOcclusionMitigationTelemetry::Mitigated *)((char *)this + 4));
}
