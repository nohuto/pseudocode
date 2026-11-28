/*
 * XREFs of ?CourtesyEngineBlocked_@SoftLandingTelemetry@@QBEXPBGI@Z @ 0x10390B4E
 * Callers:
 *     ??$CourtesyEngineBlocked@PBGI@SoftLandingTelemetry@@SGX$$QAPBG$$QAI@Z @ 0x10390217 (--$CourtesyEngineBlocked@PBGI@SoftLandingTelemetry@@SGX$$QAPBG$$QAI@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x103002E5 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@.c)
 */

void __thiscall SoftLandingTelemetry::CourtesyEngineBlocked_(
        SoftLandingTelemetry *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  _QWORD *v3; // ecx
  int v4; // ecx
  int v5; // [esp+0h] [ebp-8h] BYREF
  int v6; // [esp+4h] [ebp-4h] BYREF

  v3 = (_QWORD *)*((_DWORD *)SoftLandingLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x400000000000LL) )
  {
    v6 = a3;
    v5 = (int)a2;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v4,
      (unsigned __int8 *)&byte_1006FECB,
      v4,
      v4,
      (const WCHAR **)&v5,
      (const WCHAR *)&v6);
  }
}
