/*
 * XREFs of ?SetHostedWindow@ComponentUIHostedAppFrame@@UAGJPAUHWND__@@@Z @ 0x10321760
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_90a973431b5c8f1a48133856c3b94495___ @ 0x1031FC61 (CCrashDetector--StartMonitoringThreadOfWindow__lambda_90a973431b5c8f1a48133856c3b94495___.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1031FCFB (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AAEJPAUHWND__@@@Z @ 0x103207C6 (-EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AAEJPAUHWND__@@@Z.c)
 */

void *__stdcall ComponentUIHostedAppFrame::SetHostedWindow(ComponentUIHostedAppFrame *this, HANDLE hData)
{
  void *v3; // eax
  void *started; // esi
  int v5; // edx
  HWND v6; // [esp-Ch] [ebp-30h]
  void *v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  const char *v9; // [esp+8h] [ebp-1Ch]
  int v10; // [esp+10h] [ebp-14h] BYREF
  int v11[3]; // [esp+14h] [ebp-10h] BYREF
  int v12; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v6 = (HWND)*((_DWORD *)this + 14);
  *((_DWORD *)this + 24) = hData;
  if ( !SetPropW(v6, L"CrossProcessChildHWND", hData)
    || !SetPropW(*((HWND *)this + 24), L"CrossProcessParentHWND", *((HANDLE *)this + 14))
    || !SetPropW(*((HWND *)this + 24), L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_INHERIT)
    || !SetPropW(*((HWND *)this + 24), L"UIA_HWNDXOffset", HANDLE_FLAG_INHERIT) )
  {
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
                     v7,
                     (unsigned int)v8,
                     v9);
  }
  if ( *((_DWORD *)this + 23) )
  {
    v11[0] = 0;
    v12 = 0;
    v3 = (void *)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
                   (ComponentUIHostedAppFrame *)((char *)this + 92),
                   v11);
    started = v3;
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        422,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v3,
        (unsigned int)v7,
        v8,
        (int)v9);
      v12 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
      return started;
    }
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v11[0] + 12))(
      *(_DWORD *)(*(_DWORD *)v11[0] + 12),
      v11[0],
      *((_DWORD *)this + 24));
    v12 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  }
  v10 = *((_DWORD *)this + 14);
  started = (void *)CCrashDetector::StartMonitoringThreadOfWindow__lambda_90a973431b5c8f1a48133856c3b94495___(
                      (ComponentUIHostedAppFrame *)((char *)this + 120),
                      *((HWND *)this + 24),
                      &v10);
  if ( (int)started < 0 )
  {
    v5 = 427;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      started,
      (unsigned int)v7,
      v8,
      (int)v9);
    return started;
  }
  started = ComponentUIHostedAppFrame::EnsureRegisteredPLMExemption(
              (ComponentUIHostedAppFrame *)((char *)this - 4),
              *((HWND *)this + 24));
  if ( (int)started < 0 )
  {
    v5 = 429;
    goto LABEL_13;
  }
  return 0;
}
