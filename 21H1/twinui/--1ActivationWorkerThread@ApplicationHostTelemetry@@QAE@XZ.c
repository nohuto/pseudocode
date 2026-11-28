/*
 * XREFs of ??1ActivationWorkerThread@ApplicationHostTelemetry@@QAE@XZ @ 0x101B749F
 * Callers:
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@ApplicationHostLogging@@KGPAV1@XZ @ 0x1012CDC9 (-Instance@ApplicationHostLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x101B854A (-Destroy@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?reset@?$shared_object@V?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101BBEEA (-reset@-$shared_object@V-$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProvid.c)
 */

void __thiscall ApplicationHostTelemetry::ActivationWorkerThread::~ActivationWorkerThread(
        ApplicationHostTelemetry::ActivationWorkerThread *this)
{
  struct ApplicationHostLogging *v2; // eax

  *(_DWORD *)this = &ApplicationHostTelemetry::ActivationWorkerThread::`vftable';
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationHostLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 184);
  wil::details::shared_buffer::reset((volatile signed __int32 **)this + 43);
  wil::details::StoredCallContextInfo::ClearMessage((ApplicationHostTelemetry::ActivationWorkerThread *)((char *)this + 68));
  if ( *((_DWORD *)this + 7) == 1 )
  {
    *((_DWORD *)this + 7) = 2;
    v2 = ApplicationHostLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v2 + 1), (const GUID *)((char *)this + 36));
  }
  *((_DWORD *)this + 7) = 3;
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ApplicationHostTelemetry::ActivationWorkerThread *)((char *)this + 4));
}
