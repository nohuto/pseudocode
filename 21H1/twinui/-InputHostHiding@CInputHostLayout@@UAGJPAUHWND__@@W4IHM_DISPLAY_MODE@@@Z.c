/*
 * XREFs of ?InputHostHiding@CInputHostLayout@@UAGJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x102A9AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z @ 0x100ACA69 (-_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??0IHM_NOTIFICATION_DATA@@QAE@PAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PBUtagRECT@@W4IHM_DISPLAY_MODE@@22@Z @ 0x101411A7 (--0IHM_NOTIFICATION_DATA@@QAE@PAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PBUtagRECT@@W4IHM_DISPLAY_MODE.c)
 *     _McTemplateU0pdddd_EventWriteTransfer@28 @ 0x102A9C83 (_McTemplateU0pdddd_EventWriteTransfer@28.c)
 */

int __stdcall CInputHostLayout::InputHostHiding(int a1, int a2, int a3)
{
  char v4[60]; // [esp+Ch] [ebp-40h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 12));
  SetRectEmpty((LPRECT)(a1 + 16));
  *(_DWORD *)(a1 + 32) = a3;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 12));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0pdddd_EventWriteTransfer(a2, 0, 0, 0, 0);
  IHM_NOTIFICATION_DATA::IHM_NOTIFICATION_DATA(v4, a2, 2, 0, a3, 0, 0);
  return CInputHostLayout::_QueueNotification((RTL_SRWLOCK *)(a1 - 72), (const struct IHM_NOTIFICATION_DATA *)v4);
}
