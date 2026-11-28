/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapSz@G@@@Z @ 0x10213E4E
 * Callers:
 *     ?Stop@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEXPBG@Z @ 0x10215938 (-Stop@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExte.c)
 *     ?Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEXPBG@Z @ 0x10216C7F (-Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExten.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        int *a5,
        int a6,
        int a7,
        const WCHAR **a8)
{
  _BYTE v11[32]; // [esp+Ch] [ebp-64h] BYREF
  int v12; // [esp+2Ch] [ebp-44h]
  int v13; // [esp+30h] [ebp-40h]
  int v14; // [esp+34h] [ebp-3Ch]
  int v15; // [esp+38h] [ebp-38h]
  int v16; // [esp+3Ch] [ebp-34h]
  int v17; // [esp+40h] [ebp-30h]
  int v18; // [esp+44h] [ebp-2Ch]
  int v19; // [esp+48h] [ebp-28h]
  int v20; // [esp+4Ch] [ebp-24h]
  int v21; // [esp+50h] [ebp-20h]
  int v22; // [esp+54h] [ebp-1Ch]
  int v23; // [esp+58h] [ebp-18h]
  const WCHAR *v24; // [esp+5Ch] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v24, *a8);
  v20 = a7;
  v16 = a6;
  v21 = 0;
  v12 = *a5;
  v22 = 4;
  v23 = 0;
  v17 = 0;
  v18 = 4;
  v19 = 0;
  v13 = 0;
  v14 = 8;
  v15 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, 0, 6u, (PEVENT_DATA_DESCRIPTOR)v11);
}
