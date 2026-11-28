/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3@Z @ 0x102168AD
 * Callers:
 *     ??$PropertiesChanged@PBGPBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QAEX$$QAPBG0@Z @ 0x100D6B1F (--$PropertiesChanged@PBGPBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QAEX$$QAPBG0@Z.c)
 *     ??$Created@PBGPBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QAEX$$QAPBG0@Z @ 0x100D7261 (--$Created@PBGPBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QAEX$$QAPBG0@Z.c)
 *     ??$EvaluatedRegistration@AAY0IA@GAAPAG@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEXAAY0IA@GAAPAG@Z @ 0x102167A4 (--$EvaluatedRegistration@AAY0IA@GAAPAG@TryLookupExtensionAcidWithExtensionClass@PlatformExtensio.c)
 *     ??$Destroyed@PBGPBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QAEX$$QAPBG0@Z @ 0x1025BBDD (--$Destroyed@PBGPBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QAEX$$QAPBG0@Z.c)
 *     ??$VisibilityRevokedChanged@PBGPBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QAEX$$QAPBG0@Z @ 0x1025BE2E (--$VisibilityRevokedChanged@PBGPBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QAEX$$QAPBG0.c)
 *     ??$FindUiaElementFailed@PBGPBG@SoftLandingTelemetry@@SGX$$QAPBG0@Z @ 0x1039606B (--$FindUiaElementFailed@PBGPBG@SoftLandingTelemetry@@SGX$$QAPBG0@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        const WCHAR **a5,
        const WCHAR **a6)
{
  _BYTE v9[32]; // [esp+10h] [ebp-44h] BYREF
  const WCHAR *v10; // [esp+30h] [ebp-24h] BYREF
  const WCHAR *v11; // [esp+40h] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v11, *a6);
  _tlgCreate1Sz<unsigned short>(&v10, *a5);
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v9);
}
