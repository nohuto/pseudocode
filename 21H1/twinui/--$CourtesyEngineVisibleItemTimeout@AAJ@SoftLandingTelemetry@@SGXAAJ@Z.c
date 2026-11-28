/*
 * XREFs of ??$CourtesyEngineVisibleItemTimeout@AAJ@SoftLandingTelemetry@@SGXAAJ@Z @ 0x103A273D
 * Callers:
 *     ?IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAE_NXZ @ 0x103A2AC2 (-IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAE_NXZ.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@@Z @ 0x1024E91E (--$Write@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 */

char __thiscall SoftLandingTelemetry::CourtesyEngineVisibleItemTimeout<long &>(int *this)
{
  struct SoftLandingLogging *v2; // eax
  _QWORD *v3; // ecx
  int v4; // ecx
  __int64 v6; // [esp+8h] [ebp-10h] BYREF
  int v7; // [esp+14h] [ebp-4h] BYREF

  v2 = SoftLandingLogging::Instance();
  v3 = (_QWORD *)*((_DWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = _tlgKeywordOn(v3, 0x200000000000LL);
    if ( (_BYTE)v2 )
    {
      v6 = *this;
      v7 = (int)&v6;
      LOBYTE(v2) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>>(
                     v4,
                     (unsigned __int8 *)&word_10070BB6,
                     v4,
                     v4,
                     &v7);
    }
  }
  return (char)v2;
}
