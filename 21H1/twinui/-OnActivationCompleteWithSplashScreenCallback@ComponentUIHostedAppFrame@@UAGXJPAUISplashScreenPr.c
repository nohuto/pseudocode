/*
 * XREFs of ?OnActivationCompleteWithSplashScreenCallback@ComponentUIHostedAppFrame@@UAGXJPAUISplashScreenPriv@@@Z @ 0x103210A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1031FCFB (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AAEJXZ @ 0x10320FBB (-MaybeShowApp@ComponentUIHostedAppFrame@@AAEJXZ.c)
 */

void __stdcall ComponentUIHostedAppFrame::OnActivationCompleteWithSplashScreenCallback(
        ComponentUIHostedAppFrame *this,
        int a2,
        struct ISplashScreenPriv *a3)
{
  LPARAM v3; // [esp+0h] [ebp-20h]
  int v4[4]; // [esp+10h] [ebp-10h] BYREF

  if ( a2 < 0 )
    SendMessageW(*((HWND *)this + 14), 0x403u, 0LL, v3);
  if ( WaitForSingleObject(*((HANDLE *)this + 20), 0) && a2 >= 0 )
  {
    if ( a3 )
      (*(void (__thiscall **)(_DWORD, struct ISplashScreenPriv *))(*(_DWORD *)a3 + 12))(
        *(_DWORD *)(*(_DWORD *)a3 + 12),
        a3);
    *((_BYTE *)this + 103) = 1;
    ComponentUIHostedAppFrame::MaybeShowApp((HWND *)this - 1);
    v4[0] = 0;
    v4[3] = 0;
    if ( WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
           (ComponentUIHostedAppFrame *)((char *)this + 92),
           v4) >= 0 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4[0] + 16))(*(_DWORD *)(*(_DWORD *)v4[0] + 16), v4[0]);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
  }
}
