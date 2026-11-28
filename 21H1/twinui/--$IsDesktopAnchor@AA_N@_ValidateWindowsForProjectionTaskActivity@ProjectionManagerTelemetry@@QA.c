/*
 * XREFs of ??$IsDesktopAnchor@AA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXAA_N@Z @ 0x1033ED7A
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PAPAUIImmersiveApplication@@2PAW4GlomFlags@1@3@Z @ 0x10344C39 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1P.c)
 * Callees:
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AXXZ@Z @ 0x100CD2FF (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AX.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@@Z @ 0x100F4D13 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 */

char __thiscall ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::IsDesktopAnchor<bool &>(
        _DWORD *this,
        _BYTE *a2)
{
  _DWORD *v3; // eax
  _QWORD *v4; // ecx
  int v5; // ecx
  int var1; // [esp+7h] [ebp-1h] BYREF

  v3 = wil::details::static_lazy<ProjectionManagerLogging>::get(_lambda_83d54751217f1f1c6ff553e99559aff4_::_lambda_invoker_cdecl_);
  v4 = (_QWORD *)v3[1];
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v3) = _tlgKeywordOn(v4, 0x200000000000LL);
    if ( (_BYTE)v3 )
    {
      LOBYTE(var1) = *a2;
      LOBYTE(v3) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
                     v5,
                     (unsigned __int8 *)&byte_1006B313,
                     (LPCGUID)(this[6] + 8),
                     v5,
                     (int)&var1);
    }
  }
  return (char)v3;
}
