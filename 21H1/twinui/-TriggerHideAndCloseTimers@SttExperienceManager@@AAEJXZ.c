/*
 * XREFs of ?TriggerHideAndCloseTimers@SttExperienceManager@@AAEJXZ @ 0x103AE273
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x103AB430 (-AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@.c)
 *     ?OnViewEvent@SttExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x103AD500 (-OnViewEvent@SttExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 *     ?RegisterMessageReceivedListener@SttExperienceManager@@UAGJPAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x103ADF30 (-RegisterMessageReceivedListener@SttExperienceManager@@UAGJPAUIInternalMessageReceivedListener@S.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x100D91E4 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolTimer@USys.c)
 */

int __thiscall SttExperienceManager::TriggerHideAndCloseTimers(int *pv)
{
  __int64 v2; // rax
  PTP_TIMER ThreadpoolTimer; // eax
  void *v4; // ecx
  _TP_TIMER *v5; // edi
  PTP_TIMER v6; // eax
  void *v7; // ecx
  _TP_TIMER *v8; // edi
  void *v10; // [esp+0h] [ebp-1Ch]
  unsigned int v11; // [esp+4h] [ebp-18h]
  const char *v12; // [esp+8h] [ebp-14h]
  _FILETIME v13; // [esp+Ch] [ebp-10h] BYREF
  _FILETIME pftDueTime; // [esp+14h] [ebp-8h] BYREF
  int retaddr; // [esp+20h] [ebp+4h]

  v2 = 10000000LL * pv[37];
  pftDueTime.dwLowDateTime = -10000000 * pv[37];
  pftDueTime.dwHighDateTime = (unsigned __int64)-v2 >> 32;
  ThreadpoolTimer = CreateThreadpoolTimer(SttExperienceManager::HideWindowTimerCallback, pv, 0);
  v4 = (void *)pv[50];
  v5 = ThreadpoolTimer;
  if ( v4 )
    wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v4);
  pv[50] = (int)v5;
  if ( v5 )
    SetThreadpoolTimer(v5, &pftDueTime, 0, 0);
  v13.dwLowDateTime = -410065408;
  v13.dwHighDateTime = -3;
  v6 = CreateThreadpoolTimer(SttExperienceManager::CloseWindowTimerCallback, pv, 0);
  v7 = (void *)pv[51];
  v8 = v6;
  if ( v7 )
    wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v7);
  pv[51] = (int)v8;
  if ( v8 && (SetThreadpoolTimer(v8, &v13, 0, 0), pv[51]) && pv[50] )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
             v10,
             v11,
             v12);
}
