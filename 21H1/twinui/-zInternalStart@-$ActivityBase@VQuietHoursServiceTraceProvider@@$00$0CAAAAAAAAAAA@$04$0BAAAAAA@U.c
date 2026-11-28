/*
 * XREFs of ?zInternalStart@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100D5373
 * Callers:
 *     ?StartActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QAEX_N@Z @ 0x100D51EE (-StartActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QAEX_N@Z.c)
 *     ?StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QAEXI@Z @ 0x100D5326 (-StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QAEXI@Z.c)
 *     ?StartActivity@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QAEXXZ @ 0x100EF5C1 (-StartActivity@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QAEXXZ.c)
 *     ?StartActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QAEXXZ @ 0x103468D2 (-StartActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QAEXXZ.c)
 *     ?StartActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@QAEX_N@Z @ 0x1034694F (-StartActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@QAEX_N@Z.c)
 *     ?StartActivity@UnsubscribeFromAllMonitorEvents@QuietHoursServiceTraceProvider@@QAEXXZ @ 0x103469DB (-StartActivity@UnsubscribeFromAllMonitorEvents@QuietHoursServiceTraceProvider@@QAEXXZ.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ @ 0x100CF3AE (-Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        _DWORD *this)
{
  int v2; // esi
  _QWORD *v3; // ecx
  int result; // eax
  void (__stdcall *v5)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  int v6; // [esp+Ch] [ebp-4h] BYREF

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(&v6);
  v2 = this[6];
  v3 = (_QWORD *)*((_DWORD *)QuietHoursServiceTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x200000000000LL) )
  {
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_DWORD *)(v2 + 8) = 0;
    *(_DWORD *)(v2 + 12) = 0;
    *(_DWORD *)(v2 + 16) = 0;
    *(_DWORD *)(v2 + 20) = 0;
  }
  result = v6;
  *(_DWORD *)v2 = 1;
  if ( result )
  {
    v6 = result;
    v5 = ReleaseSRWLockExclusive;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
  }
  return result;
}
