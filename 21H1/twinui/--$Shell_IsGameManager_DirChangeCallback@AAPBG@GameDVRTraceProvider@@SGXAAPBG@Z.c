/*
 * XREFs of ??$Shell_IsGameManager_DirChangeCallback@AAPBG@GameDVRTraceProvider@@SGXAAPBG@Z @ 0x100B39B5
 * Callers:
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SGXPBG@Z @ 0x100B3941 (-IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SGXPBG@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __thiscall GameDVRTraceProvider::Shell_IsGameManager_DirChangeCallback<unsigned short const * &>(
        const WCHAR **this)
{
  ULONG result; // eax
  int v3; // esi
  EVENT_DESCRIPTOR EventDescriptor; // [esp+10h] [ebp-48h] BYREF
  _DWORD v5[8]; // [esp+20h] [ebp-38h] BYREF
  const WCHAR *v6; // [esp+40h] [ebp-18h] BYREF

  result = wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_);
  v3 = *(_DWORD *)(result + 4);
  if ( *(_DWORD *)v3 > 5u )
  {
    _tlgCreate1Sz<unsigned short>(&v6, *this);
    *(_DWORD *)&EventDescriptor.Level = 5;
    v5[0] = *(_DWORD *)(v3 + 4);
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v5[1] = 0;
    v5[2] = *(unsigned __int16 *)v5[0];
    v5[3] = 2;
    v5[4] = &unk_10051C74;
    v5[5] = 0;
    v5[6] = 54;
    v5[7] = 1;
    return EventWriteTransfer(*(_QWORD *)(v3 + 24), &EventDescriptor, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return result;
}
