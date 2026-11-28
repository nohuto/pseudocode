/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@4444@Z @ 0x101EA007
 * Callers:
 *     ?ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QAEXPAUIApplicationView@@UtagSIZE@@1@Z @ 0x101ED1DA (-ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QAEXPAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?InvalidAppInEnumeration_@CSnapComponentTelemetry@@QBEXPBGPAUIApplicationViewPosition@@@Z @ 0x1038D286 (-InvalidAppInEnumeration_@CSnapComponentTelemetry@@QBEXPBGPAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const WCHAR **a5,
        const WCHAR *a6,
        const WCHAR *a7,
        const WCHAR *a8,
        const WCHAR *a9,
        const WCHAR *a10)
{
  const WCHAR *v12; // edx
  _BYTE v14[32]; // [esp+Ch] [ebp-84h] BYREF
  const WCHAR *v15[24]; // [esp+2Ch] [ebp-64h] BYREF

  v15[20] = a10;
  v15[16] = a9;
  v12 = *a5;
  v15[12] = a8;
  v15[22] = (const WCHAR *)4;
  v15[18] = (const WCHAR *)4;
  v15[14] = (const WCHAR *)4;
  v15[8] = a7;
  v15[10] = (const WCHAR *)4;
  v15[6] = (const WCHAR *)4;
  v15[21] = 0;
  v15[23] = 0;
  v15[17] = 0;
  v15[19] = 0;
  v15[13] = 0;
  v15[15] = 0;
  v15[9] = 0;
  v15[11] = 0;
  v15[4] = a6;
  v15[5] = 0;
  v15[7] = 0;
  _tlgCreate1Sz<unsigned short>(v15, v12);
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v14);
}
