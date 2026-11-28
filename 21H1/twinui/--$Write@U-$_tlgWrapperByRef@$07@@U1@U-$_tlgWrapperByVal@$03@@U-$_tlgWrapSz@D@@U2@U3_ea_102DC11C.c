/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U?$_tlgWrapperByVal@$00@@U5@U5@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445ABU?$_tlgWrapperByVal@$00@@77@Z @ 0x102DC11C
 * Callers:
 *     ?Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QAEX_N00@Z @ 0x102E7512 (-Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QAEX_N00@Z.c)
 *     ?Stop@ResetActivationTimeout@NotesManagerTraceLogging@@QAEX_N00@Z @ 0x102E8D25 (-Stop@ResetActivationTimeout@NotesManagerTraceLogging@@QAEX_N00@Z.c)
 *     ?Stop@SetIconBitmap@NotesManagerTraceLogging@@QAEX_N00@Z @ 0x102E910F (-Stop@SetIconBitmap@NotesManagerTraceLogging@@QAEX_N00@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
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
        const WCHAR *a24,
        const WCHAR *a25,
        const WCHAR *a26)
{
  unsigned int v26; // esi
  const char *v27; // edx
  unsigned int v28; // ecx
  const WCHAR *v29; // edx
  const char *v30; // edx
  int v31; // ecx
  const WCHAR *v32; // edx
  const char *v33; // edx
  int v34; // ecx
  const char *v35; // edx
  unsigned int v36; // ecx
  const WCHAR *v37; // edx
  const char *v38; // edx
  int v39; // ecx
  const char *v40; // edx
  _BYTE v44[32]; // [esp+20h] [ebp-184h] BYREF
  int v45; // [esp+40h] [ebp-164h]
  int v46; // [esp+44h] [ebp-160h]
  int v47; // [esp+48h] [ebp-15Ch]
  int v48; // [esp+4Ch] [ebp-158h]
  int v49; // [esp+50h] [ebp-154h]
  int v50; // [esp+54h] [ebp-150h]
  int v51; // [esp+58h] [ebp-14Ch]
  int v52; // [esp+5Ch] [ebp-148h]
  int v53; // [esp+60h] [ebp-144h]
  int v54; // [esp+64h] [ebp-140h]
  int v55; // [esp+68h] [ebp-13Ch]
  int v56; // [esp+6Ch] [ebp-138h]
  const char *v57; // [esp+70h] [ebp-134h]
  int v58; // [esp+74h] [ebp-130h]
  unsigned int v59; // [esp+78h] [ebp-12Ch]
  int v60; // [esp+7Ch] [ebp-128h]
  int v61; // [esp+80h] [ebp-124h]
  int v62; // [esp+84h] [ebp-120h]
  int v63; // [esp+88h] [ebp-11Ch]
  int v64; // [esp+8Ch] [ebp-118h]
  const char *v65; // [esp+90h] [ebp-114h]
  int v66; // [esp+94h] [ebp-110h]
  int v67; // [esp+98h] [ebp-10Ch]
  int v68; // [esp+9Ch] [ebp-108h]
  int v69; // [esp+A0h] [ebp-104h]
  int v70; // [esp+A4h] [ebp-100h]
  int v71; // [esp+A8h] [ebp-FCh]
  int v72; // [esp+ACh] [ebp-F8h]
  const WCHAR *v73[20]; // [esp+B0h] [ebp-F4h] BYREF
  const WCHAR *v74[12]; // [esp+100h] [ebp-A4h] BYREF
  const WCHAR *v75[28]; // [esp+130h] [ebp-74h] BYREF

  v75[24] = a26;
  v75[20] = a25;
  v75[16] = a24;
  v26 = 1;
  v27 = *a23;
  v75[26] = (const WCHAR *)1;
  v75[25] = 0;
  v75[27] = 0;
  v75[21] = 0;
  v75[22] = (const WCHAR *)1;
  v75[23] = 0;
  v75[17] = 0;
  v75[18] = (const WCHAR *)1;
  v75[19] = 0;
  if ( v27 )
  {
    v28 = strlen(v27) + 1;
  }
  else
  {
    v27 = &byte_10036687;
    v28 = 1;
  }
  v75[14] = (const WCHAR *)v28;
  v75[12] = (const WCHAR *)v27;
  v29 = *a20;
  v75[8] = a22;
  v75[10] = (const WCHAR *)4;
  v75[6] = (const WCHAR *)4;
  v75[13] = 0;
  v75[15] = 0;
  v75[9] = 0;
  v75[11] = 0;
  v75[4] = a21;
  v75[5] = 0;
  v75[7] = 0;
  _tlgCreate1Sz<unsigned short>(v75, v29);
  v30 = *a19;
  if ( *a19 )
  {
    v31 = &(*a19)[strlen(*a19) + 1] - v30;
  }
  else
  {
    v31 = 1;
    v30 = &byte_10036687;
  }
  v74[8] = (const WCHAR *)v30;
  v74[10] = (const WCHAR *)v31;
  v74[9] = 0;
  v74[11] = 0;
  v32 = *a17;
  v74[4] = a18;
  v74[5] = 0;
  v74[6] = (const WCHAR *)4;
  v74[7] = 0;
  _tlgCreate1Sz<unsigned short>(v74, v32);
  v33 = *a16;
  if ( *a16 )
  {
    v34 = &(*a16)[strlen(*a16) + 1] - v33;
  }
  else
  {
    v33 = &byte_10036687;
    v34 = 1;
  }
  v73[12] = a15;
  v73[16] = (const WCHAR *)v33;
  v73[17] = 0;
  v73[18] = (const WCHAR *)v34;
  v35 = *a14;
  v73[19] = 0;
  v73[13] = 0;
  v73[14] = (const WCHAR *)4;
  v73[15] = 0;
  if ( v35 )
  {
    v36 = strlen(v35) + 1;
  }
  else
  {
    v35 = &byte_10036687;
    v36 = 1;
  }
  v73[8] = (const WCHAR *)v35;
  v73[10] = (const WCHAR *)v36;
  v73[9] = 0;
  v73[11] = 0;
  v37 = *a12;
  v73[4] = a13;
  v73[5] = 0;
  v73[6] = (const WCHAR *)4;
  v73[7] = 0;
  _tlgCreate1Sz<unsigned short>(v73, v37);
  v69 = a11;
  v70 = 0;
  v71 = 4;
  v72 = 0;
  v38 = *a10;
  if ( *a10 )
  {
    v39 = &(*a10)[strlen(*a10) + 1] - v38;
  }
  else
  {
    v38 = &byte_10036687;
    v39 = 1;
  }
  v61 = a9;
  v65 = v38;
  v66 = 0;
  v67 = v39;
  v40 = *a8;
  v68 = 0;
  v62 = 0;
  v63 = 4;
  v64 = 0;
  if ( v40 )
    v26 = strlen(v40) + 1;
  else
    v40 = &byte_10036687;
  v53 = a7;
  v57 = v40;
  v49 = *a6;
  v58 = 0;
  v59 = v26;
  v60 = 0;
  v45 = *a5;
  v54 = 0;
  v55 = 4;
  v56 = 0;
  v50 = 0;
  v51 = 8;
  v52 = 0;
  v46 = 0;
  v47 = 8;
  v48 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0, 0x18u, (PEVENT_DATA_DESCRIPTOR)v44);
}
