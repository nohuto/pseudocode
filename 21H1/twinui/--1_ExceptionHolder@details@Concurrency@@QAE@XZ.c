/*
 * XREFs of ??1_ExceptionHolder@details@Concurrency@@QAE@XZ @ 0x101385E8
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@U_ExceptionHolder@details@Concurrency@@@std@@EAEXXZ @ 0x1013B350 (-_Destroy@-$_Ref_count_obj@U_ExceptionHolder@details@Concurrency@@@std@@EAEXXZ.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009C8F4 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall Concurrency::details::_ExceptionHolder::~_ExceptionHolder(Concurrency::details::_ExceptionHolder *this)
{
  if ( !_InterlockedOr((volatile signed __int32 *)this, 0) )
  {
    Concurrency::report_unobserved_exception();
    JUMPOUT(0x1013863D);
  }
  __ExceptionPtrDestroy((char *)this + 4);
}
