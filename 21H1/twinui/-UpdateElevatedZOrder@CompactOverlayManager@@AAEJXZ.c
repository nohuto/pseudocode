/*
 * XREFs of ?UpdateElevatedZOrder@CompactOverlayManager@@AAEJXZ @ 0x100AAEAC
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_76a6d4aba6224a864957fc2a1d902849__&__1_long_::Invoke @ 0x100A09B0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IAsyncCallback--_)(long)_--DelegateIn.c)
 *     ?SetFullscreenForMonitor@CompactOverlayManager@@QAEJPAUIImmersiveMonitor@@_N@Z @ 0x100D54F2 (-SetFullscreenForMonitor@CompactOverlayManager@@QAEJPAUIImmersiveMonitor@@_N@Z.c)
 *     ?DisplaySettingsChange@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x101E9820 (-DisplaySettingsChange@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISP.c)
 * Callees:
 *     ?SetElevatedZOrder@CompactOverlayPositioner@@UAGJH@Z @ 0x100AAF20 (-SetElevatedZOrder@CompactOverlayPositioner@@UAGJH@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AAEJXZ @ 0x100B9961 (-EnsurePositioner@CompactOverlayManager@@AAEJXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CompactOverlayManager::UpdateElevatedZOrder(CompactOverlayManager *this)
{
  unsigned __int8 v2; // bl
  void *v3; // eax
  void *v4; // edi
  CompactOverlayPositioner *v5; // ecx
  int (__stdcall *v6)(CompactOverlayPositioner *__hidden, int); // esi
  void *v7; // eax
  void *v8; // esi
  unsigned int v10; // [esp+0h] [ebp-Ch]
  const char *v11; // [esp+4h] [ebp-8h]
  int v12; // [esp+8h] [ebp-4h]

  if ( *((_BYTE *)this + 412) || (v2 = 0, *((_DWORD *)this + 105)) )
    v2 = 1;
  if ( *((_BYTE *)this + 413) == v2 )
    return 0;
  *((_BYTE *)this + 413) = v2;
  v3 = (void *)CompactOverlayManager::EnsurePositioner(this);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      v3,
      v10,
      v11,
      v12);
    return v4;
  }
  else
  {
    v5 = (CompactOverlayPositioner *)*((_DWORD *)this + 19);
    v6 = *(int (__stdcall **)(CompactOverlayPositioner *__hidden, int))(*(_DWORD *)v5 + 84);
    if ( v6 == CompactOverlayPositioner::SetElevatedZOrder )
      v7 = (void *)CompactOverlayPositioner::SetElevatedZOrder(v5, v2);
    else
      v7 = (void *)((int (__thiscall *)(_DWORD, CompactOverlayPositioner *, _DWORD))v6)(
                     *(_DWORD *)(*(_DWORD *)v5 + 84),
                     v5,
                     v2);
    v8 = v7;
    if ( (int)v7 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      v7,
      v10,
      v11,
      v12);
    return v8;
  }
}
