/*
 * XREFs of _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::catch$4 @ 0x180240757
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180017E94 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     WPP_SF_D @ 0x1801C3130 (WPP_SF_D.c)
 */

__int64 __fastcall CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::catch_4(wil *a1)
{
  int v1; // eax

  v1 = wil::ResultFromCaughtException(a1);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x50u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v1);
  return 0LL;
}
