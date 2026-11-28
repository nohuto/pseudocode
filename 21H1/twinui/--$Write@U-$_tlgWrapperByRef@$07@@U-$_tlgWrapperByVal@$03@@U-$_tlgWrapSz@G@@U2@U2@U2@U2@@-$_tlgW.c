/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@4444@Z @ 0x101EA0A3
 * Callers:
 *     ?StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QAEXPAUIApplicationView@@UtagSIZE@@W4CompactOverlayEnterStyle@2@@Z @ 0x101ED95F (-StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QAEXPAUIApplicationView@@Uta.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        const WCHAR **a7,
        const WCHAR *a8,
        const WCHAR *a9,
        const WCHAR *a10,
        const WCHAR *a11)
{
  const WCHAR *v12; // edx
  _BYTE v15[32]; // [esp+10h] [ebp-94h] BYREF
  int v16; // [esp+30h] [ebp-74h]
  int v17; // [esp+34h] [ebp-70h]
  int v18; // [esp+38h] [ebp-6Ch]
  int v19; // [esp+3Ch] [ebp-68h]
  int v20; // [esp+40h] [ebp-64h]
  int v21; // [esp+44h] [ebp-60h]
  int v22; // [esp+48h] [ebp-5Ch]
  int v23; // [esp+4Ch] [ebp-58h]
  const WCHAR *v24[20]; // [esp+50h] [ebp-54h] BYREF

  v24[17] = 0;
  v24[19] = 0;
  v24[13] = 0;
  v24[15] = 0;
  v24[9] = 0;
  v24[11] = 0;
  v24[5] = 0;
  v24[7] = 0;
  v24[16] = a11;
  v12 = *a7;
  v24[12] = a10;
  v24[18] = (const WCHAR *)4;
  v24[14] = (const WCHAR *)4;
  v24[8] = a9;
  v24[10] = (const WCHAR *)4;
  v24[6] = (const WCHAR *)4;
  v24[4] = a8;
  _tlgCreate1Sz<unsigned short>(v24, v12);
  v20 = a6;
  v21 = 0;
  v22 = 4;
  v23 = 0;
  v16 = *a5;
  v17 = 0;
  v18 = 8;
  v19 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 9u, (PEVENT_DATA_DESCRIPTOR)v15);
}
