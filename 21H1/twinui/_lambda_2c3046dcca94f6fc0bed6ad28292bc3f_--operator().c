/*
 * XREFs of _lambda_2c3046dcca94f6fc0bed6ad28292bc3f_::operator() @ 0x1011D1C8
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_2c3046dcca94f6fc0bed6ad28292bc3f__&_::Run @ 0x1011D1C0 (wil--details--functor_wrapper_void__lambda_2c3046dcca94f6fc0bed6ad28292bc3f__-_--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@K@Z @ 0x1011D243 (--$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YG-AV-$.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 */

int lambda_2c3046dcca94f6fc0bed6ad28292bc3f_::operator()()
{
  int result; // eax
  int v1; // [esp-4h] [ebp-6Ch]
  _BYTE v2[8]; // [esp+10h] [ebp-58h] BYREF
  int (__stdcall **v3)(char); // [esp+18h] [ebp-50h] BYREF
  int (__stdcall ***v4)(char); // [esp+50h] [ebp-18h]
  int v5; // [esp+64h] [ebp-4h]

  result = __TSS0__1___R_lambda_2c3046dcca94f6fc0bed6ad28292bc3f___QBE_XZ_4HA;
  if ( __TSS0__1___R_lambda_2c3046dcca94f6fc0bed6ad28292bc3f___QBE_XZ_4HA > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                        + _tls_index)
                                                                                      + 4) )
  {
    result = _Init_thread_header(&__TSS0__1___R_lambda_2c3046dcca94f6fc0bed6ad28292bc3f___QBE_XZ_4HA);
    if ( __TSS0__1___R_lambda_2c3046dcca94f6fc0bed6ad28292bc3f___QBE_XZ_4HA == -1 )
    {
      v3 = &off_1000A018;
      v4 = &v3;
      wil::make_wnf_subscription_nothrow<CreativeFramework::Triggers::WnfContentIdPathData>(v2, v1);
      v5 = 0;
      if ( v4 )
        ((void (__thiscall *)(int (__stdcall ***)(char)))(*v4)[3])(v4);
      atexit(`_lambda_2c3046dcca94f6fc0bed6ad28292bc3f_::operator()'::`2'::`dynamic atexit destructor for 'softlandingContentPublished'');
      return _Init_thread_footer(&__TSS0__1___R_lambda_2c3046dcca94f6fc0bed6ad28292bc3f___QBE_XZ_4HA);
    }
  }
  return result;
}
