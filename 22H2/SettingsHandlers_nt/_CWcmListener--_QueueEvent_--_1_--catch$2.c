/*
 * XREFs of _CWcmListener::_QueueEvent_::_1_::catch$2 @ 0x1802407C4
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180017E94 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     WPP_SF_D @ 0x1801C3130 (WPP_SF_D.c)
 */

__int64 __fastcall CWcmListener::_QueueEvent_::_1_::catch_2(wil *a1, __int64 a2)
{
  int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 64) = v3;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x7Bu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v3);
  return 0LL;
}
