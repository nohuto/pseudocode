/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapSz@D@@ABU?$_tlgWrapSz@G@@@Z @ 0x1019D60F
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x1010A160 (-ReportStopActivity@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTa.c)
 *     ?ReportStopActivity@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x1010A63F (-ReportStopActivity@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflecto.c)
 *     ?ReportStopActivity@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x1010B168 (-ReportStopActivity@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?ReportStopActivity@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x103D2A92 (-ReportStopActivity@-$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        const GUID *a3,
        int a4,
        int *a5,
        int a6,
        int a7,
        const char **a8,
        const WCHAR **a9)
{
  const char *v11; // edx
  int v12; // ecx
  _BYTE v14[32]; // [esp+Ch] [ebp-74h] BYREF
  int v15; // [esp+2Ch] [ebp-54h]
  int v16; // [esp+30h] [ebp-50h]
  int v17; // [esp+34h] [ebp-4Ch]
  int v18; // [esp+38h] [ebp-48h]
  int v19; // [esp+3Ch] [ebp-44h]
  int v20; // [esp+40h] [ebp-40h]
  int v21; // [esp+44h] [ebp-3Ch]
  int v22; // [esp+48h] [ebp-38h]
  int v23; // [esp+4Ch] [ebp-34h]
  int v24; // [esp+50h] [ebp-30h]
  int v25; // [esp+54h] [ebp-2Ch]
  int v26; // [esp+58h] [ebp-28h]
  const char *v27; // [esp+5Ch] [ebp-24h]
  int v28; // [esp+60h] [ebp-20h]
  int v29; // [esp+64h] [ebp-1Ch]
  int v30; // [esp+68h] [ebp-18h]
  const WCHAR *v31; // [esp+6Ch] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v31, *a9);
  v11 = *a8;
  if ( *a8 )
  {
    v12 = &(*a8)[strlen(*a8) + 1] - v11;
  }
  else
  {
    v11 = &byte_10036687;
    v12 = 1;
  }
  v23 = a7;
  v19 = a6;
  v29 = v12;
  v15 = *a5;
  v27 = v11;
  v28 = 0;
  v30 = 0;
  v24 = 0;
  v25 = 4;
  v26 = 0;
  v20 = 0;
  v21 = 4;
  v22 = 0;
  v16 = 0;
  v17 = 8;
  v18 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v14);
}
