/*
 * XREFs of _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::catch$14 @ 0x18024063D
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180017E94 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     WPP_SF_D @ 0x1801C3130 (WPP_SF_D.c)
 */

__int64 __fastcall CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::catch_14(wil *a1, __int64 a2)
{
  int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 48) = v3;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Cu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v3);
  return 0LL;
}
