/*
 * XREFs of __SEH_prolog4 @ 0x101269B0
 * Callers:
 *     ?AppClosing@CPlaybackManager@@UAGJPAUIImmersiveApplication@@@Z @ 0x1009F5C0 (-AppClosing@CPlaybackManager@@UAGJPAUIImmersiveApplication@@@Z.c)
 *     ?OnIdleStateChanged@CPlaybackManager@@UAGJH@Z @ 0x100A2760 (-OnIdleStateChanged@CPlaybackManager@@UAGJH@Z.c)
 *     _PfRpcSendCommand@8 @ 0x100AF2F3 (_PfRpcSendCommand@8.c)
 *     ?ApplicationChanged@CPlaybackManager@@UAGJPBG_KPAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x100C9990 (-ApplicationChanged@CPlaybackManager@@UAGJPBG_KPAUHWND__@@W4HOSTED_APP_CHANGED@@@Z.c)
 *     ?ApplicationChanged@CPlaybackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100C9A10 (-ApplicationChanged@CPlaybackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__.c)
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AAEJPBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x100C9E9E (-ReportAppInteractivityChange@CPlaybackManager@@AAEJPBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_.c)
 *     __DllMainCRTStartup @ 0x10126076 (__DllMainCRTStartup.c)
 *     ??_M@YGXPAXIHP6EX0@Z@Z @ 0x10126596 (--_M@YGXPAXIHP6EX0@Z@Z.c)
 *     ?__ArrayUnwind@@YGXPAXIHP6EX0@Z@Z @ 0x1012661F (-__ArrayUnwind@@YGXPAXIHP6EX0@Z@Z.c)
 *     __onexit @ 0x10126694 (__onexit.c)
 *     ??_L@YGXPAXIHP6EX0@Z1@Z @ 0x10127B13 (--_L@YGXPAXIHP6EX0@Z1@Z.c)
 *     _CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY@4 @ 0x103C2BD1 (_CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY@4.c)
 *     _IsolationAwareCreateWindowExW@48 @ 0x103C2CFA (_IsolationAwareCreateWindowExW@48.c)
 *     _IsolationAwareLoadIconWithScaleDown@20 @ 0x103C2E47 (_IsolationAwareLoadIconWithScaleDown@20.c)
 *     _IsolationAwareLoadLibraryExW@12 @ 0x103C2F31 (_IsolationAwareLoadLibraryExW@12.c)
 * Callees:
 *     <none>
 */

_DWORD *__cdecl _SEH_prolog4(int a1, int a2)
{
  void *v4; // esp
  void *v6; // [esp-18h] [ebp-18h]
  _DWORD v7[2]; // [esp-8h] [ebp-8h] BYREF
  _UNKNOWN *retaddr; // [esp+0h] [ebp+0h]
  int v9; // [esp+4h] [ebp+4h]

  v7[1] = _except_handler4;
  v7[0] = NtCurrentTeb()->NtTib.ExceptionList;
  v4 = alloca(a2);
  v9 = -2;
  retaddr = v6;
  return v7;
}
