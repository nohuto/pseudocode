/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@5@Z @ 0x101E1DAE
 * Callers:
 *     ?StartActivity@OnPropertyChanged@SingleViewExperienceTelemetry@@QAEXPBG0@Z @ 0x100D6691 (-StartActivity@OnPropertyChanged@SingleViewExperienceTelemetry@@QAEXPBG0@Z.c)
 *     ?StartActivity@Activation@DesktopAppXProvider@@QAEXPBG0@Z @ 0x101E3F96 (-StartActivity@Activation@DesktopAppXProvider@@QAEXPBG0@Z.c)
 *     ?StartActivity@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEXPAUHSTRING__@@0@Z @ 0x10216BDB (-StartActivity@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@Plat.c)
 *     ?StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QAEXPBG0@Z @ 0x1024AA6E (-StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QAEX.c)
 *     ?StartActivity@OnEventQueued@SingleViewExperienceTelemetry@@QAEXPBG0@Z @ 0x1025DED0 (-StartActivity@OnEventQueued@SingleViewExperienceTelemetry@@QAEXPBG0@Z.c)
 *     ?StartActivity@Uncloak@SingleViewExperienceTelemetry@@QAEXPBG0@Z @ 0x1025E048 (-StartActivity@Uncloak@SingleViewExperienceTelemetry@@QAEXPBG0@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        const WCHAR **a7,
        const WCHAR **a8)
{
  _BYTE v11[32]; // [esp+14h] [ebp-64h] BYREF
  int v12; // [esp+34h] [ebp-44h]
  int v13; // [esp+38h] [ebp-40h]
  int v14; // [esp+3Ch] [ebp-3Ch]
  int v15; // [esp+40h] [ebp-38h]
  int v16; // [esp+44h] [ebp-34h]
  int v17; // [esp+48h] [ebp-30h]
  int v18; // [esp+4Ch] [ebp-2Ch]
  int v19; // [esp+50h] [ebp-28h]
  const WCHAR *v20; // [esp+54h] [ebp-24h] BYREF
  const WCHAR *v21; // [esp+64h] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v21, *a8);
  _tlgCreate1Sz<unsigned short>(&v20, *a7);
  v16 = a6;
  v17 = 0;
  v18 = 4;
  v19 = 0;
  v12 = *a5;
  v13 = 0;
  v14 = 8;
  v15 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 6u, (PEVENT_DATA_DESCRIPTOR)v11);
}
