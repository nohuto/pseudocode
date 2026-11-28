/*
 * XREFs of ?TriggerPluginAppCloseTimer@SttExperienceManager@@AAEJXZ @ 0x103AE348
 * Callers:
 *     ?OnPluginAppViewEvent@SttExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x103AD010 (-OnPluginAppViewEvent@SttExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x100D91E4 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolTimer@USys.c)
 */

int __thiscall SttExperienceManager::TriggerPluginAppCloseTimer(SttExperienceManager *this)
{
  PTP_TIMER ThreadpoolTimer; // eax
  void *v3; // ecx
  _TP_TIMER *v4; // esi
  bool v5; // zf
  _FILETIME pftDueTime; // [esp+8h] [ebp-8h] BYREF
  const char *savedregs; // [esp+10h] [ebp+0h]
  int retaddr; // [esp+14h] [ebp+4h]

  pftDueTime.dwHighDateTime = -1;
  pftDueTime.dwLowDateTime = -200000000;
  ThreadpoolTimer = CreateThreadpoolTimer(SttExperienceManager::ClosePluginWindowTimerCallback, this, 0);
  v3 = (void *)*((_DWORD *)this + 52);
  v4 = ThreadpoolTimer;
  if ( v3 )
    wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v3);
  *((_DWORD *)this + 52) = v4;
  v5 = v4 == 0;
  if ( v4 )
  {
    SetThreadpoolTimer(v4, &pftDueTime, 0, 0);
    v5 = *((_DWORD *)this + 52) == 0;
  }
  if ( v5 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
             (void *)pftDueTime.dwLowDateTime,
             pftDueTime.dwHighDateTime,
             savedregs);
  else
    return 0;
}
