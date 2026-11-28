/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@333@Z @ 0x100F9514
 * Callers:
 *     ??$Shell_BroadcastDVRComponent_RegistryChangeNotification_OnExit@AA_NAA_NAA_NAA_N@GameDVRTraceProvider@@SGXAA_N000@Z @ 0x100F945E (--$Shell_BroadcastDVRComponent_RegistryChangeNotification_OnExit@AA_NAA_NAA_NAA_N@GameDVRTracePr.c)
 *     ??$Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry@AA_NAA_NAA_NAA_N@GameDVRTraceProvider@@SGXAA_N000@Z @ 0x100F94B9 (--$Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry@AA_NAA_NAA_NAA_N@GameDVRTraceP.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  _BYTE v9[32]; // [esp+8h] [ebp-64h] BYREF
  int v10; // [esp+28h] [ebp-44h]
  int v11; // [esp+2Ch] [ebp-40h]
  int v12; // [esp+30h] [ebp-3Ch]
  int v13; // [esp+34h] [ebp-38h]
  int v14; // [esp+38h] [ebp-34h]
  int v15; // [esp+3Ch] [ebp-30h]
  int v16; // [esp+40h] [ebp-2Ch]
  int v17; // [esp+44h] [ebp-28h]
  int v18; // [esp+48h] [ebp-24h]
  int v19; // [esp+4Ch] [ebp-20h]
  int v20; // [esp+50h] [ebp-1Ch]
  int v21; // [esp+54h] [ebp-18h]
  int v22; // [esp+58h] [ebp-14h]
  int v23; // [esp+5Ch] [ebp-10h]
  int v24; // [esp+60h] [ebp-Ch]
  int v25; // [esp+64h] [ebp-8h]

  v22 = a8;
  v18 = a7;
  v14 = a6;
  v10 = a5;
  v23 = 0;
  v24 = 1;
  v25 = 0;
  v19 = 0;
  v20 = 1;
  v21 = 0;
  v15 = 0;
  v16 = 1;
  v17 = 0;
  v11 = 0;
  v12 = 1;
  v13 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 6u, (PEVENT_DATA_DESCRIPTOR)v9);
}
