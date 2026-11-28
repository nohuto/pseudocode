/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapperByVal@$00@@5ABU?$_tlgWrapSz@G@@@Z @ 0x101CE7D0
 * Callers:
 *     ?Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QAEXPBG_N1@Z @ 0x101D0B82 (-Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QAEXPBG_N1@Z.c)
 *     ?Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QAEXPBG_N1@Z @ 0x101D0F67 (-Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QAEXPBG_N1@Z.c)
 *     ?Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEX_N0PBG@Z @ 0x1021577E (-Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Intern.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        int *a5,
        int a6,
        int a7,
        int a8,
        int a9,
        const WCHAR **a10)
{
  int v12; // eax
  _BYTE v14[32]; // [esp+Ch] [ebp-84h] BYREF
  int v15; // [esp+2Ch] [ebp-64h]
  int v16; // [esp+30h] [ebp-60h]
  int v17; // [esp+34h] [ebp-5Ch]
  int v18; // [esp+38h] [ebp-58h]
  int v19; // [esp+3Ch] [ebp-54h]
  int v20; // [esp+40h] [ebp-50h]
  int v21; // [esp+44h] [ebp-4Ch]
  int v22; // [esp+48h] [ebp-48h]
  int v23; // [esp+4Ch] [ebp-44h]
  int v24; // [esp+50h] [ebp-40h]
  int v25; // [esp+54h] [ebp-3Ch]
  int v26; // [esp+58h] [ebp-38h]
  int v27; // [esp+5Ch] [ebp-34h]
  int v28; // [esp+60h] [ebp-30h]
  int v29; // [esp+64h] [ebp-2Ch]
  int v30; // [esp+68h] [ebp-28h]
  int v31; // [esp+6Ch] [ebp-24h]
  int v32; // [esp+70h] [ebp-20h]
  int v33; // [esp+74h] [ebp-1Ch]
  int v34; // [esp+78h] [ebp-18h]
  const WCHAR *v35; // [esp+7Ch] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v35, *a10);
  v31 = a9;
  v27 = a8;
  v23 = a7;
  v19 = a6;
  v33 = 1;
  v29 = 1;
  v12 = *a5;
  v25 = 4;
  v21 = 4;
  v15 = v12;
  v32 = 0;
  v34 = 0;
  v28 = 0;
  v30 = 0;
  v24 = 0;
  v26 = 0;
  v20 = 0;
  v22 = 0;
  v16 = 0;
  v17 = 8;
  v18 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v14);
}
