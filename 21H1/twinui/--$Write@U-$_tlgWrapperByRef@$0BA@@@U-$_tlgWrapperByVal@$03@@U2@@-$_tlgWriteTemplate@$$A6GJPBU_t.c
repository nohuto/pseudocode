/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$0BA@@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x101CE990
 * Callers:
 *     ??$AutoplayHandlerPostDialogShownCounts@AAU_GUID@@AAKAAK@AutoplayUITelemetry@@SGXAAU_GUID@@AAK1@Z @ 0x101CDCF0 (--$AutoplayHandlerPostDialogShownCounts@AAU_GUID@@AAKAAK@AutoplayUITelemetry@@SGXAAU_GUID@@AAK1@.c)
 *     ??$AutoplayHandlerPreDialogShownCounts@AAU_GUID@@AAKAAK@AutoplayUITelemetry@@SGXAAU_GUID@@AAK1@Z @ 0x101CDD7D (--$AutoplayHandlerPreDialogShownCounts@AAU_GUID@@AAKAAK@AutoplayUITelemetry@@SGXAAU_GUID@@AAK1@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int *a5,
        int a6,
        int a7)
{
  _BYTE v8[32]; // [esp+8h] [ebp-54h] BYREF
  int v9; // [esp+28h] [ebp-34h]
  int v10; // [esp+2Ch] [ebp-30h]
  int v11; // [esp+30h] [ebp-2Ch]
  int v12; // [esp+34h] [ebp-28h]
  int v13; // [esp+38h] [ebp-24h]
  int v14; // [esp+3Ch] [ebp-20h]
  int v15; // [esp+40h] [ebp-1Ch]
  int v16; // [esp+44h] [ebp-18h]
  int v17; // [esp+48h] [ebp-14h]
  int v18; // [esp+4Ch] [ebp-10h]
  int v19; // [esp+50h] [ebp-Ch]
  int v20; // [esp+54h] [ebp-8h]

  v17 = a7;
  v13 = a6;
  v18 = 0;
  v9 = *a5;
  v19 = 4;
  v20 = 0;
  v14 = 0;
  v15 = 4;
  v16 = 0;
  v10 = 0;
  v11 = 16;
  v12 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
