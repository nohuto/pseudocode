/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@D@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@333ABU?$_tlgWrapSz@D@@3333@Z @ 0x103BCDB4
 * Callers:
 *     _MicrosoftTelemetryAssertTriggeredWorker@24 @ 0x101515FE (_MicrosoftTelemetryAssertTriggeredWorker@24.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        const char **a9,
        int a10,
        int a11,
        int a12,
        int a13)
{
  const char *v14; // edx
  unsigned int v15; // ecx
  _BYTE v17[32]; // [esp+Ch] [ebp-B4h] BYREF
  int v18; // [esp+2Ch] [ebp-94h]
  int v19; // [esp+30h] [ebp-90h]
  int v20; // [esp+34h] [ebp-8Ch]
  int v21; // [esp+38h] [ebp-88h]
  int v22; // [esp+3Ch] [ebp-84h]
  int v23; // [esp+40h] [ebp-80h]
  int v24; // [esp+44h] [ebp-7Ch]
  int v25; // [esp+48h] [ebp-78h]
  int v26; // [esp+4Ch] [ebp-74h]
  int v27; // [esp+50h] [ebp-70h]
  int v28; // [esp+54h] [ebp-6Ch]
  int v29; // [esp+58h] [ebp-68h]
  int v30; // [esp+5Ch] [ebp-64h]
  int v31; // [esp+60h] [ebp-60h]
  int v32; // [esp+64h] [ebp-5Ch]
  int v33; // [esp+68h] [ebp-58h]
  const char *v34; // [esp+6Ch] [ebp-54h]
  int v35; // [esp+70h] [ebp-50h]
  unsigned int v36; // [esp+74h] [ebp-4Ch]
  int v37; // [esp+78h] [ebp-48h]
  int v38; // [esp+7Ch] [ebp-44h]
  int v39; // [esp+80h] [ebp-40h]
  int v40; // [esp+84h] [ebp-3Ch]
  int v41; // [esp+88h] [ebp-38h]
  int v42; // [esp+8Ch] [ebp-34h]
  int v43; // [esp+90h] [ebp-30h]
  int v44; // [esp+94h] [ebp-2Ch]
  int v45; // [esp+98h] [ebp-28h]
  int v46; // [esp+9Ch] [ebp-24h]
  int v47; // [esp+A0h] [ebp-20h]
  int v48; // [esp+A4h] [ebp-1Ch]
  int v49; // [esp+A8h] [ebp-18h]
  int v50; // [esp+ACh] [ebp-14h]
  int v51; // [esp+B0h] [ebp-10h]
  int v52; // [esp+B4h] [ebp-Ch]
  int v53; // [esp+B8h] [ebp-8h]

  v50 = a13;
  v46 = a12;
  v42 = a11;
  v38 = a10;
  v51 = 0;
  v14 = *a9;
  v52 = 4;
  v53 = 0;
  v47 = 0;
  v48 = 4;
  v49 = 0;
  v43 = 0;
  v44 = 4;
  v45 = 0;
  v39 = 0;
  v40 = 4;
  v41 = 0;
  if ( v14 )
  {
    v15 = strlen(v14) + 1;
  }
  else
  {
    v14 = &byte_10036687;
    v15 = 1;
  }
  v30 = a8;
  v26 = a7;
  v22 = a6;
  v18 = a5;
  v34 = v14;
  v35 = 0;
  v36 = v15;
  v37 = 0;
  v31 = 0;
  v32 = 4;
  v33 = 0;
  v27 = 0;
  v28 = 4;
  v29 = 0;
  v23 = 0;
  v24 = 4;
  v25 = 0;
  v19 = 0;
  v20 = 4;
  v21 = 0;
  return _tlgWriteTransfer_EventWriteTransfer((int)&dword_10439818, a2, 0, 0, 0xBu, (PEVENT_DATA_DESCRIPTOR)v17);
}
