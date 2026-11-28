/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@333@Z @ 0x101DE996
 * Callers:
 *     ??$Shell_IsGameManager_AddKGLGameToConfigStore@AAPBGAAPBGAAPBGAAPBG@GameDVRTraceProvider@@SGXAAPBG000@Z @ 0x101DE929 (--$Shell_IsGameManager_AddKGLGameToConfigStore@AAPBGAAPBGAAPBGAAPBG@GameDVRTraceProvider@@SGXAAP.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ @ 0x103BDD25 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        const GUID *a3,
        int a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7,
        const WCHAR **a8)
{
  _BYTE v11[32]; // [esp+18h] [ebp-64h] BYREF
  const WCHAR *v12; // [esp+38h] [ebp-44h] BYREF
  const WCHAR *v13; // [esp+48h] [ebp-34h] BYREF
  const WCHAR *v14; // [esp+58h] [ebp-24h] BYREF
  const WCHAR *v15; // [esp+68h] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v15, *a8);
  _tlgCreate1Sz<unsigned short>(&v14, *a7);
  _tlgCreate1Sz<unsigned short>(&v13, *a6);
  _tlgCreate1Sz<unsigned short>(&v12, *a5);
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0, 6u, (PEVENT_DATA_DESCRIPTOR)v11);
}
