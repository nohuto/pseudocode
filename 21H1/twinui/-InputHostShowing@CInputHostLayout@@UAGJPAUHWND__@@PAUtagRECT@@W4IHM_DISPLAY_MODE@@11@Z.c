/*
 * XREFs of ?InputHostShowing@CInputHostLayout@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x10141260
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z @ 0x100ACA69 (-_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??0IHM_NOTIFICATION_DATA@@QAE@PAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PBUtagRECT@@W4IHM_DISPLAY_MODE@@22@Z @ 0x101411A7 (--0IHM_NOTIFICATION_DATA@@QAE@PAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PBUtagRECT@@W4IHM_DISPLAY_MODE.c)
 *     _McTemplateU0pdddd_EventWriteTransfer@28 @ 0x102A9C83 (_McTemplateU0pdddd_EventWriteTransfer@28.c)
 */

int __stdcall CInputHostLayout::InputHostShowing(int a1, int a2, RECT *lprcSrc, int a4, RECT *a5, RECT *a6)
{
  char v7[60]; // [esp+18h] [ebp-40h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 12));
  CopyRect((LPRECT)(a1 + 16), lprcSrc);
  *(_DWORD *)(a1 + 32) = a4;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 12));
  if ( a4 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0pdddd_EventWriteTransfer(a2, lprcSrc->left, lprcSrc->top, lprcSrc->right, lprcSrc->bottom);
  IHM_NOTIFICATION_DATA::IHM_NOTIFICATION_DATA(v7, a2, 1, lprcSrc, a4, a5, a6);
  return CInputHostLayout::_QueueNotification((RTL_SRWLOCK *)(a1 - 72), (const struct IHM_NOTIFICATION_DATA *)v7);
}
