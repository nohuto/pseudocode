/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U?$_tlgWrapperByVal@$00@@U5@U5@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564564ABU?$_tlgWrapperByVal@$00@@77@Z @ 0x102DC450
 * Callers:
 *     ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QAEXI_N00@Z @ 0x100D52C0 (-Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QAEXI_N00@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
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
        const WCHAR *a21,
        const WCHAR *a22,
        const WCHAR *a23,
        const WCHAR *a24)
{
  const WCHAR *v24; // edx
  unsigned int v25; // esi
  const char *v26; // edx
  int v27; // ecx
  const WCHAR *v28; // edx
  const char *v29; // edx
  int v30; // ecx
  const char *v31; // edx
  unsigned int v32; // ecx
  const WCHAR *v33; // edx
  const char *v34; // edx
  int v35; // ecx
  const char *v36; // edx
  _BYTE v40[32]; // [esp+1Ch] [ebp-164h] BYREF
  int v41; // [esp+3Ch] [ebp-144h]
  int v42; // [esp+40h] [ebp-140h]
  int v43; // [esp+44h] [ebp-13Ch]
  int v44; // [esp+48h] [ebp-138h]
  int v45; // [esp+4Ch] [ebp-134h]
  int v46; // [esp+50h] [ebp-130h]
  int v47; // [esp+54h] [ebp-12Ch]
  int v48; // [esp+58h] [ebp-128h]
  int v49; // [esp+5Ch] [ebp-124h]
  int v50; // [esp+60h] [ebp-120h]
  int v51; // [esp+64h] [ebp-11Ch]
  int v52; // [esp+68h] [ebp-118h]
  const char *v53; // [esp+6Ch] [ebp-114h]
  int v54; // [esp+70h] [ebp-110h]
  unsigned int v55; // [esp+74h] [ebp-10Ch]
  int v56; // [esp+78h] [ebp-108h]
  int v57; // [esp+7Ch] [ebp-104h]
  int v58; // [esp+80h] [ebp-100h]
  int v59; // [esp+84h] [ebp-FCh]
  int v60; // [esp+88h] [ebp-F8h]
  const char *v61; // [esp+8Ch] [ebp-F4h]
  int v62; // [esp+90h] [ebp-F0h]
  int v63; // [esp+94h] [ebp-ECh]
  int v64; // [esp+98h] [ebp-E8h]
  int v65; // [esp+9Ch] [ebp-E4h]
  int v66; // [esp+A0h] [ebp-E0h]
  int v67; // [esp+A4h] [ebp-DCh]
  int v68; // [esp+A8h] [ebp-D8h]
  const WCHAR *v69[20]; // [esp+ACh] [ebp-D4h] BYREF
  const WCHAR *v70[12]; // [esp+FCh] [ebp-84h] BYREF
  const WCHAR *v71[20]; // [esp+12Ch] [ebp-54h] BYREF

  v71[16] = a24;
  v24 = *a20;
  v71[12] = a23;
  v25 = 1;
  v71[8] = a22;
  v71[17] = 0;
  v71[18] = (const WCHAR *)1;
  v71[19] = 0;
  v71[13] = 0;
  v71[14] = (const WCHAR *)1;
  v71[15] = 0;
  v71[9] = 0;
  v71[10] = (const WCHAR *)1;
  v71[11] = 0;
  v71[4] = a21;
  v71[5] = 0;
  v71[6] = (const WCHAR *)4;
  v71[7] = 0;
  _tlgCreate1Sz<unsigned short>(v71, v24);
  v26 = *a19;
  if ( *a19 )
  {
    v27 = &(*a19)[strlen(*a19) + 1] - v26;
  }
  else
  {
    v26 = &byte_10036687;
    v27 = 1;
  }
  v70[8] = (const WCHAR *)v26;
  v28 = *a17;
  v70[10] = (const WCHAR *)v27;
  v70[9] = 0;
  v70[11] = 0;
  v70[4] = a18;
  v70[5] = 0;
  v70[6] = (const WCHAR *)4;
  v70[7] = 0;
  _tlgCreate1Sz<unsigned short>(v70, v28);
  v29 = *a16;
  if ( *a16 )
  {
    v30 = &(*a16)[strlen(*a16) + 1] - v29;
  }
  else
  {
    v30 = 1;
    v29 = &byte_10036687;
  }
  v69[12] = a15;
  v69[16] = (const WCHAR *)v29;
  v69[17] = 0;
  v69[18] = (const WCHAR *)v30;
  v31 = *a14;
  v69[19] = 0;
  v69[13] = 0;
  v69[14] = (const WCHAR *)4;
  v69[15] = 0;
  if ( v31 )
  {
    v32 = strlen(v31) + 1;
  }
  else
  {
    v31 = &byte_10036687;
    v32 = 1;
  }
  v69[8] = (const WCHAR *)v31;
  v69[10] = (const WCHAR *)v32;
  v69[9] = 0;
  v69[11] = 0;
  v33 = *a12;
  v69[4] = a13;
  v69[5] = 0;
  v69[6] = (const WCHAR *)4;
  v69[7] = 0;
  _tlgCreate1Sz<unsigned short>(v69, v33);
  v65 = a11;
  v66 = 0;
  v67 = 4;
  v68 = 0;
  v34 = *a10;
  if ( *a10 )
  {
    v35 = &(*a10)[strlen(*a10) + 1] - v34;
  }
  else
  {
    v34 = &byte_10036687;
    v35 = 1;
  }
  v57 = a9;
  v61 = v34;
  v62 = 0;
  v63 = v35;
  v36 = *a8;
  v64 = 0;
  v58 = 0;
  v59 = 4;
  v60 = 0;
  if ( v36 )
    v25 = strlen(v36) + 1;
  else
    v36 = &byte_10036687;
  v49 = a7;
  v53 = v36;
  v45 = *a6;
  v54 = 0;
  v55 = v25;
  v56 = 0;
  v41 = *a5;
  v50 = 0;
  v51 = 4;
  v52 = 0;
  v46 = 0;
  v47 = 8;
  v48 = 0;
  v42 = 0;
  v43 = 8;
  v44 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0, 0x16u, (PEVENT_DATA_DESCRIPTOR)v40);
}
