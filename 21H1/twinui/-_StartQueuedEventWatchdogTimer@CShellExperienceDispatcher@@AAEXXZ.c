/*
 * XREFs of ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AAEXXZ @ 0x1019EAEE
 * Callers:
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AAEJHPAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1019E8DB (-_BufferQueuedEvent@CShellExperienceDispatcher@@AAEJHPAUHSTRING__@@PAUIPropertySet@Collections@F.c)
 * Callees:
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019E986 (-_Log_NullAlloc@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAU_TP_TIMER@@@Z @ 0x1019ECF5 (-reset@-$unique_storage@U-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPo.c)
 */

void __thiscall CShellExperienceDispatcher::_StartQueuedEventWatchdogTimer(CShellExperienceDispatcher *this)
{
  _TP_TIMER **v2; // edi
  PTP_TIMER ThreadpoolTimer; // eax
  wil::details::in1diag3 *v4; // ecx
  _TP_TIMER *v5; // eax
  UINT_PTR v6; // [esp-10h] [ebp-20h]
  void *v7; // [esp+0h] [ebp-10h]
  unsigned int v8; // [esp+4h] [ebp-Ch]
  _FILETIME pftDueTime; // [esp+8h] [ebp-8h] BYREF
  void *retaddr; // [esp+14h] [ebp+4h]

  if ( RtlIsMultiSessionSku() )
  {
    HIDWORD(v6) = 60000;
    LODWORD(v6) = *((_DWORD *)this + 42);
    *((_DWORD *)this + 42) = SetCoalescableTimer(
                               0,
                               v6,
                               (UINT)lambda_865d3cbcf751252cf4dd15cfd52e6ca3_::_lambda_invoker_stdcall_,
                               (TIMERPROC)0xEA60,
                               (ULONG)v7);
  }
  else
  {
    v2 = (_TP_TIMER **)((char *)this + 172);
    ThreadpoolTimer = CreateThreadpoolTimer(lambda_843551b658bcd274ae841abcaa0fce12_::_lambda_invoker_stdcall_, this, 0);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(ThreadpoolTimer);
    v5 = (_TP_TIMER *)*((_DWORD *)this + 43);
    if ( v5
      || (wil::details::in1diag3::_Log_NullAlloc(retaddr, v4, v7, v8, (const char *)pftDueTime.dwLowDateTime),
          (v5 = *v2) != 0) )
    {
      pftDueTime.dwHighDateTime = -1;
      pftDueTime.dwLowDateTime = -600000000;
      SetThreadpoolTimer(v5, &pftDueTime, 0, 0xEA60u);
    }
  }
}
