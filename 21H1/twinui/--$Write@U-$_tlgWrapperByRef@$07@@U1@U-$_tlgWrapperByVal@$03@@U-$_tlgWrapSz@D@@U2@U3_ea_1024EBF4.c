/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564564454@Z @ 0x1024EBF4
 * Callers:
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QAEXI@Z @ 0x100CBE23 (-Stop@ReconcileMonitors@MonitorManagerTelemetry@@QAEXI@Z.c)
 *     ?Stop@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QAEXH@Z @ 0x102E7715 (-Stop@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QAEXH@Z.c)
 *     ?Stop@FocusOnNextView@NotesManagerTraceLogging@@QAEXPAUHWND__@@@Z @ 0x102E78E5 (-Stop@FocusOnNextView@NotesManagerTraceLogging@@QAEXPAUHWND__@@@Z.c)
 *     ?Stop@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QAEXPAUHWND__@@@Z @ 0x102E8262 (-Stop@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QAEXPAUHWND__@@@Z.c)
 *     ?Stop@MoveWindowsInsideRect@NotesManagerTraceLogging@@QAEXH@Z @ 0x102E87BE (-Stop@MoveWindowsInsideRect@NotesManagerTraceLogging@@QAEXH@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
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
        const char **a23,
        const WCHAR *a24)
{
  const char *v24; // edx
  unsigned int v25; // esi
  unsigned int v26; // ecx
  const WCHAR *v27; // edx
  const char *v28; // edx
  int v29; // ecx
  const WCHAR *v30; // edx
  const char *v31; // edx
  int v32; // ecx
  const char *v33; // edx
  unsigned int v34; // ecx
  const WCHAR *v35; // edx
  const char *v36; // edx
  int v37; // ecx
  const char *v38; // edx
  _BYTE v42[32]; // [esp+20h] [ebp-164h] BYREF
  int v43; // [esp+40h] [ebp-144h]
  int v44; // [esp+44h] [ebp-140h]
  int v45; // [esp+48h] [ebp-13Ch]
  int v46; // [esp+4Ch] [ebp-138h]
  int v47; // [esp+50h] [ebp-134h]
  int v48; // [esp+54h] [ebp-130h]
  int v49; // [esp+58h] [ebp-12Ch]
  int v50; // [esp+5Ch] [ebp-128h]
  int v51; // [esp+60h] [ebp-124h]
  int v52; // [esp+64h] [ebp-120h]
  int v53; // [esp+68h] [ebp-11Ch]
  int v54; // [esp+6Ch] [ebp-118h]
  const char *v55; // [esp+70h] [ebp-114h]
  int v56; // [esp+74h] [ebp-110h]
  unsigned int v57; // [esp+78h] [ebp-10Ch]
  int v58; // [esp+7Ch] [ebp-108h]
  int v59; // [esp+80h] [ebp-104h]
  int v60; // [esp+84h] [ebp-100h]
  int v61; // [esp+88h] [ebp-FCh]
  int v62; // [esp+8Ch] [ebp-F8h]
  const char *v63; // [esp+90h] [ebp-F4h]
  int v64; // [esp+94h] [ebp-F0h]
  int v65; // [esp+98h] [ebp-ECh]
  int v66; // [esp+9Ch] [ebp-E8h]
  int v67; // [esp+A0h] [ebp-E4h]
  int v68; // [esp+A4h] [ebp-E0h]
  int v69; // [esp+A8h] [ebp-DCh]
  int v70; // [esp+ACh] [ebp-D8h]
  const WCHAR *v71[20]; // [esp+B0h] [ebp-D4h] BYREF
  const WCHAR *v72[12]; // [esp+100h] [ebp-84h] BYREF
  const WCHAR *v73[20]; // [esp+130h] [ebp-54h] BYREF

  v73[16] = a24;
  v24 = *a23;
  v25 = 1;
  v73[17] = 0;
  v73[18] = (const WCHAR *)4;
  v73[19] = 0;
  if ( v24 )
  {
    v26 = strlen(v24) + 1;
  }
  else
  {
    v24 = &byte_10036687;
    v26 = 1;
  }
  v73[14] = (const WCHAR *)v26;
  v73[12] = (const WCHAR *)v24;
  v27 = *a20;
  v73[8] = a22;
  v73[10] = (const WCHAR *)4;
  v73[6] = (const WCHAR *)4;
  v73[13] = 0;
  v73[15] = 0;
  v73[9] = 0;
  v73[11] = 0;
  v73[4] = a21;
  v73[5] = 0;
  v73[7] = 0;
  _tlgCreate1Sz<unsigned short>(v73, v27);
  v28 = *a19;
  if ( *a19 )
  {
    v29 = &(*a19)[strlen(*a19) + 1] - v28;
  }
  else
  {
    v29 = 1;
    v28 = &byte_10036687;
  }
  v72[8] = (const WCHAR *)v28;
  v72[10] = (const WCHAR *)v29;
  v72[9] = 0;
  v72[11] = 0;
  v30 = *a17;
  v72[4] = a18;
  v72[5] = 0;
  v72[6] = (const WCHAR *)4;
  v72[7] = 0;
  _tlgCreate1Sz<unsigned short>(v72, v30);
  v31 = *a16;
  if ( *a16 )
  {
    v32 = &(*a16)[strlen(*a16) + 1] - v31;
  }
  else
  {
    v31 = &byte_10036687;
    v32 = 1;
  }
  v71[12] = a15;
  v71[16] = (const WCHAR *)v31;
  v71[17] = 0;
  v71[18] = (const WCHAR *)v32;
  v33 = *a14;
  v71[19] = 0;
  v71[13] = 0;
  v71[14] = (const WCHAR *)4;
  v71[15] = 0;
  if ( v33 )
  {
    v34 = strlen(v33) + 1;
  }
  else
  {
    v33 = &byte_10036687;
    v34 = 1;
  }
  v71[8] = (const WCHAR *)v33;
  v71[10] = (const WCHAR *)v34;
  v71[9] = 0;
  v71[11] = 0;
  v35 = *a12;
  v71[4] = a13;
  v71[5] = 0;
  v71[6] = (const WCHAR *)4;
  v71[7] = 0;
  _tlgCreate1Sz<unsigned short>(v71, v35);
  v67 = a11;
  v68 = 0;
  v69 = 4;
  v70 = 0;
  v36 = *a10;
  if ( *a10 )
  {
    v37 = &(*a10)[strlen(*a10) + 1] - v36;
  }
  else
  {
    v36 = &byte_10036687;
    v37 = 1;
  }
  v59 = a9;
  v63 = v36;
  v64 = 0;
  v65 = v37;
  v38 = *a8;
  v66 = 0;
  v60 = 0;
  v61 = 4;
  v62 = 0;
  if ( v38 )
    v25 = strlen(v38) + 1;
  else
    v38 = &byte_10036687;
  v51 = a7;
  v55 = v38;
  v47 = *a6;
  v56 = 0;
  v57 = v25;
  v58 = 0;
  v43 = *a5;
  v52 = 0;
  v53 = 4;
  v54 = 0;
  v48 = 0;
  v49 = 8;
  v50 = 0;
  v44 = 0;
  v45 = 8;
  v46 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0, 0x16u, (PEVENT_DATA_DESCRIPTOR)v42);
}
