/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$00@@U3@U3@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByVal@$00@@553@Z @ 0x101D79F7
 * Callers:
 *     ??$Shell_BroadcastDVRComponent_SendShellNotificationToDVR@AAKAAPBGAAPAXAA_NAA_NAA_NAAK@GameDVRTraceProvider@@SGXAAKAAPBGAAPAXAA_N330@Z @ 0x101D7700 (--$Shell_BroadcastDVRComponent_SendShellNotificationToDVR@AAKAAPBGAAPAXAA_NAA_NAA_NAAK@GameDVRTr.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int a5,
        const WCHAR **a6,
        const WCHAR *a7,
        const WCHAR *a8,
        const WCHAR *a9,
        const WCHAR *a10,
        const WCHAR *a11)
{
  const WCHAR *v13; // edx
  _BYTE v15[32]; // [esp+Ch] [ebp-94h] BYREF
  int v16; // [esp+2Ch] [ebp-74h]
  int v17; // [esp+30h] [ebp-70h]
  int v18; // [esp+34h] [ebp-6Ch]
  int v19; // [esp+38h] [ebp-68h]
  const WCHAR *v20[24]; // [esp+3Ch] [ebp-64h] BYREF

  v20[19] = 0;
  v20[13] = 0;
  v20[15] = 0;
  v20[9] = 0;
  v20[20] = a11;
  v20[21] = 0;
  v20[23] = 0;
  v20[17] = 0;
  v20[16] = a10;
  v13 = *a6;
  v20[18] = (const WCHAR *)1;
  v20[14] = (const WCHAR *)1;
  v20[10] = (const WCHAR *)1;
  v20[12] = a9;
  v20[8] = a8;
  v20[11] = 0;
  v20[5] = 0;
  v20[7] = 0;
  v20[22] = (const WCHAR *)4;
  v20[4] = a7;
  v20[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v20, v13);
  v16 = a5;
  v17 = 0;
  v18 = 4;
  v19 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 9u, (PEVENT_DATA_DESCRIPTOR)v15);
}
