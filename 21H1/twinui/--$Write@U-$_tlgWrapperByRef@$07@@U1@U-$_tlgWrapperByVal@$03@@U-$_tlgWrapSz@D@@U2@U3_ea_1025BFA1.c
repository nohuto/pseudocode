/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@4545645666@Z @ 0x1025BFA1
 * Callers:
 *     ?Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAEXPBG0@Z @ 0x1025E72D (-Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAEXPBG0@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        const GUID *a3,
        int a4,
        int *a5,
        int *a6,
        int a7,
        const char **a8,
        int a9,
        const char **a10,
        int a11,
        const WCHAR **a12,
        const WCHAR *a13,
        const char **a14,
        const WCHAR *a15,
        const char **a16,
        const WCHAR **a17,
        const WCHAR *a18,
        const char **a19,
        const WCHAR **a20,
        const WCHAR **a21,
        const WCHAR **a22)
{
  unsigned int v22; // esi
  const char *v23; // edx
  int v24; // ecx
  const WCHAR *v25; // edx
  const char *v26; // edx
  int v27; // ecx
  const char *v28; // edx
  unsigned int v29; // ecx
  const WCHAR *v30; // edx
  const char *v31; // edx
  int v32; // ecx
  const char *v33; // edx
  _BYTE v37[32]; // [esp+1Ch] [ebp-144h] BYREF
  int v38; // [esp+3Ch] [ebp-124h]
  int v39; // [esp+40h] [ebp-120h]
  int v40; // [esp+44h] [ebp-11Ch]
  int v41; // [esp+48h] [ebp-118h]
  int v42; // [esp+4Ch] [ebp-114h]
  int v43; // [esp+50h] [ebp-110h]
  int v44; // [esp+54h] [ebp-10Ch]
  int v45; // [esp+58h] [ebp-108h]
  int v46; // [esp+5Ch] [ebp-104h]
  int v47; // [esp+60h] [ebp-100h]
  int v48; // [esp+64h] [ebp-FCh]
  int v49; // [esp+68h] [ebp-F8h]
  const char *v50; // [esp+6Ch] [ebp-F4h]
  int v51; // [esp+70h] [ebp-F0h]
  unsigned int v52; // [esp+74h] [ebp-ECh]
  int v53; // [esp+78h] [ebp-E8h]
  int v54; // [esp+7Ch] [ebp-E4h]
  int v55; // [esp+80h] [ebp-E0h]
  int v56; // [esp+84h] [ebp-DCh]
  int v57; // [esp+88h] [ebp-D8h]
  const char *v58; // [esp+8Ch] [ebp-D4h]
  int v59; // [esp+90h] [ebp-D0h]
  int v60; // [esp+94h] [ebp-CCh]
  int v61; // [esp+98h] [ebp-C8h]
  int v62; // [esp+9Ch] [ebp-C4h]
  int v63; // [esp+A0h] [ebp-C0h]
  int v64; // [esp+A4h] [ebp-BCh]
  int v65; // [esp+A8h] [ebp-B8h]
  const WCHAR *v66[20]; // [esp+ACh] [ebp-B4h] BYREF
  const WCHAR *v67[12]; // [esp+FCh] [ebp-64h] BYREF
  const WCHAR *v68; // [esp+12Ch] [ebp-34h] BYREF
  const WCHAR *v69; // [esp+13Ch] [ebp-24h] BYREF
  const WCHAR *v70; // [esp+14Ch] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v70, *a22);
  _tlgCreate1Sz<unsigned short>(&v69, *a21);
  _tlgCreate1Sz<unsigned short>(&v68, *a20);
  v22 = 1;
  v23 = *a19;
  if ( *a19 )
  {
    v24 = &(*a19)[strlen(*a19) + 1] - v23;
  }
  else
  {
    v23 = &byte_10036687;
    v24 = 1;
  }
  v67[8] = (const WCHAR *)v23;
  v25 = *a17;
  v67[10] = (const WCHAR *)v24;
  v67[9] = 0;
  v67[11] = 0;
  v67[4] = a18;
  v67[5] = 0;
  v67[6] = (const WCHAR *)4;
  v67[7] = 0;
  _tlgCreate1Sz<unsigned short>(v67, v25);
  v26 = *a16;
  if ( *a16 )
  {
    v27 = &(*a16)[strlen(*a16) + 1] - v26;
  }
  else
  {
    v27 = 1;
    v26 = &byte_10036687;
  }
  v66[12] = a15;
  v66[16] = (const WCHAR *)v26;
  v66[17] = 0;
  v66[18] = (const WCHAR *)v27;
  v28 = *a14;
  v66[19] = 0;
  v66[13] = 0;
  v66[14] = (const WCHAR *)4;
  v66[15] = 0;
  if ( v28 )
  {
    v29 = strlen(v28) + 1;
  }
  else
  {
    v28 = &byte_10036687;
    v29 = 1;
  }
  v66[8] = (const WCHAR *)v28;
  v66[10] = (const WCHAR *)v29;
  v66[9] = 0;
  v66[11] = 0;
  v30 = *a12;
  v66[4] = a13;
  v66[5] = 0;
  v66[6] = (const WCHAR *)4;
  v66[7] = 0;
  _tlgCreate1Sz<unsigned short>(v66, v30);
  v62 = a11;
  v63 = 0;
  v64 = 4;
  v65 = 0;
  v31 = *a10;
  if ( *a10 )
  {
    v32 = &(*a10)[strlen(*a10) + 1] - v31;
  }
  else
  {
    v31 = &byte_10036687;
    v32 = 1;
  }
  v54 = a9;
  v58 = v31;
  v59 = 0;
  v60 = v32;
  v33 = *a8;
  v61 = 0;
  v55 = 0;
  v56 = 4;
  v57 = 0;
  if ( v33 )
    v22 = strlen(v33) + 1;
  else
    v33 = &byte_10036687;
  v46 = a7;
  v50 = v33;
  v42 = *a6;
  v51 = 0;
  v52 = v22;
  v53 = 0;
  v38 = *a5;
  v47 = 0;
  v48 = 4;
  v49 = 0;
  v43 = 0;
  v44 = 8;
  v45 = 0;
  v39 = 0;
  v40 = 8;
  v41 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0, 0x14u, (PEVENT_DATA_DESCRIPTOR)v37);
}
