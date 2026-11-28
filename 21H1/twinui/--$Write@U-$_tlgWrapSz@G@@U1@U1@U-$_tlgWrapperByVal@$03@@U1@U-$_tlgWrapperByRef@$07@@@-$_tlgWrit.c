/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@33ABU?$_tlgWrapperByVal@$03@@3ABU?$_tlgWrapperByRef@$07@@@Z @ 0x1009A284
 * Callers:
 *     ??$ToolUsed@PBGPBGPBGAA_NPBG@InputDialTelemetry@InputDial@@SGX$$QAPBG00AA_N0@Z @ 0x102A0A29 (--$ToolUsed@PBGPBGPBGAA_NPBG@InputDialTelemetry@InputDial@@SGX$$QAPBG00AA_N0@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>>(
        int a1,
        int a2,
        int a3,
        int a4,
        _DWORD *a5,
        _DWORD *a6,
        int *a7,
        int a8,
        int *a9,
        int *a10)
{
  int v10; // edx
  int v11; // edx
  _BYTE v15[32]; // [esp+14h] [ebp-84h] BYREF
  _BYTE v16[16]; // [esp+34h] [ebp-64h] BYREF
  _BYTE v17[16]; // [esp+44h] [ebp-54h] BYREF
  _BYTE v18[16]; // [esp+54h] [ebp-44h] BYREF
  int v19; // [esp+64h] [ebp-34h]
  int v20; // [esp+68h] [ebp-30h]
  int v21; // [esp+6Ch] [ebp-2Ch]
  int v22; // [esp+70h] [ebp-28h]
  _BYTE v23[16]; // [esp+74h] [ebp-24h] BYREF
  int v24; // [esp+84h] [ebp-14h]
  int v25; // [esp+88h] [ebp-10h]
  int v26; // [esp+8Ch] [ebp-Ch]
  int v27; // [esp+90h] [ebp-8h]

  v25 = 0;
  v27 = 0;
  v10 = *a9;
  v24 = *a10;
  v26 = 8;
  _tlgCreate1Sz<unsigned short>(v23, v10);
  v11 = *a7;
  v20 = 0;
  v22 = 0;
  v19 = a8;
  v21 = 4;
  _tlgCreate1Sz<unsigned short>(v18, v11);
  _tlgCreate1Sz<unsigned short>(v17, *a6);
  _tlgCreate1Sz<unsigned short>(v16, *a5);
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v15);
}
