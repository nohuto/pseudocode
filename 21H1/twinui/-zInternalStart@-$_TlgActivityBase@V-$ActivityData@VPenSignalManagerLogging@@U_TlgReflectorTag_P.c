/*
 * XREFs of ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x10354C00
 * Callers:
 *     ?StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QAEXPBG@Z @ 0x10354623 (-StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QAEXPBG@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?get@?$static_lazy@VPenSignalManagerLogging@@@details@wil@@QAEPAVPenSignalManagerLogging@@P6AXXZ@Z @ 0x1035496C (-get@-$static_lazy@VPenSignalManagerLogging@@@details@wil@@QAEPAVPenSignalManagerLogging@@P6AXXZ.c)
 */

ULONG __thiscall _TlgActivityBase<wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PenSignalManagerLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::zInternalStart(
        char *this)
{
  _QWORD *v2; // ecx
  ULONG result; // eax

  v2 = (_QWORD *)*((_DWORD *)wil::details::static_lazy<PenSignalManagerLogging>::get(_lambda_ee0aab4165f1bbd6ab68260800463fbf_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *(_DWORD *)v2 > 5u && _tlgKeywordOn(v2, 0x400000000000LL) )
  {
    result = EventActivityIdControl(3u, (LPGUID)(this + 8));
  }
  else
  {
    result = 0;
    *((_DWORD *)this + 2) = 0;
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 4) = 0;
    *((_DWORD *)this + 5) = 0;
  }
  *(_DWORD *)this = 1;
  return result;
}
