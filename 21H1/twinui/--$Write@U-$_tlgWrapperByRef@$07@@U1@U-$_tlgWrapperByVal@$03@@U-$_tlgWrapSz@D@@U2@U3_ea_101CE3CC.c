/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@U5@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456ABU?$_tlgWrapperByVal@$00@@76@Z @ 0x101CE3CC
 * Callers:
 *     ?Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QAEXPBG_N1@Z @ 0x101D0B82 (-Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QAEXPBG_N1@Z.c)
 *     ?Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QAEXPBG_N1@Z @ 0x101D0F67 (-Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QAEXPBG_N1@Z.c)
 *     ?Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEX_N0PBG@Z @ 0x1021577E (-Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Intern.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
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
        const WCHAR **a23)
{
  const WCHAR *v23; // edx
  unsigned int v24; // edi
  const char *v25; // edx
  int v26; // ecx
  const WCHAR *v27; // edx
  const char *v28; // edx
  int v29; // ecx
  const char *v30; // edx
  unsigned int v31; // ecx
  const WCHAR *v32; // edx
  const char *v33; // edx
  int v34; // ecx
  const char *v35; // edx
  _BYTE v39[32]; // [esp+1Ch] [ebp-154h] BYREF
  int v40; // [esp+3Ch] [ebp-134h]
  int v41; // [esp+40h] [ebp-130h]
  int v42; // [esp+44h] [ebp-12Ch]
  int v43; // [esp+48h] [ebp-128h]
  int v44; // [esp+4Ch] [ebp-124h]
  int v45; // [esp+50h] [ebp-120h]
  int v46; // [esp+54h] [ebp-11Ch]
  int v47; // [esp+58h] [ebp-118h]
  int v48; // [esp+5Ch] [ebp-114h]
  int v49; // [esp+60h] [ebp-110h]
  int v50; // [esp+64h] [ebp-10Ch]
  int v51; // [esp+68h] [ebp-108h]
  const char *v52; // [esp+6Ch] [ebp-104h]
  int v53; // [esp+70h] [ebp-100h]
  unsigned int v54; // [esp+74h] [ebp-FCh]
  int v55; // [esp+78h] [ebp-F8h]
  int v56; // [esp+7Ch] [ebp-F4h]
  int v57; // [esp+80h] [ebp-F0h]
  int v58; // [esp+84h] [ebp-ECh]
  int v59; // [esp+88h] [ebp-E8h]
  const char *v60; // [esp+8Ch] [ebp-E4h]
  int v61; // [esp+90h] [ebp-E0h]
  int v62; // [esp+94h] [ebp-DCh]
  int v63; // [esp+98h] [ebp-D8h]
  int v64; // [esp+9Ch] [ebp-D4h]
  int v65; // [esp+A0h] [ebp-D0h]
  int v66; // [esp+A4h] [ebp-CCh]
  int v67; // [esp+A8h] [ebp-C8h]
  const WCHAR *v68[20]; // [esp+ACh] [ebp-C4h] BYREF
  const WCHAR *v69[12]; // [esp+FCh] [ebp-74h] BYREF
  const WCHAR *v70[12]; // [esp+12Ch] [ebp-44h] BYREF
  const WCHAR *v71; // [esp+15Ch] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v71, *a23);
  v23 = *a20;
  v70[8] = a22;
  v24 = 1;
  v70[9] = 0;
  v70[11] = 0;
  v70[5] = 0;
  v70[7] = 0;
  v70[10] = (const WCHAR *)1;
  v70[4] = a21;
  v70[6] = (const WCHAR *)1;
  _tlgCreate1Sz<unsigned short>(v70, v23);
  v25 = *a19;
  if ( *a19 )
  {
    v26 = &(*a19)[strlen(*a19) + 1] - v25;
  }
  else
  {
    v25 = &byte_10036687;
    v26 = 1;
  }
  v69[8] = (const WCHAR *)v25;
  v69[9] = 0;
  v69[10] = (const WCHAR *)v26;
  v69[11] = 0;
  v69[5] = 0;
  v69[7] = 0;
  v27 = *a17;
  v69[4] = a18;
  v69[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v69, v27);
  v28 = *a16;
  if ( *a16 )
  {
    v29 = &(*a16)[strlen(*a16) + 1] - v28;
  }
  else
  {
    v28 = &byte_10036687;
    v29 = 1;
  }
  v68[12] = a15;
  v68[16] = (const WCHAR *)v28;
  v68[17] = 0;
  v68[18] = (const WCHAR *)v29;
  v30 = *a14;
  v68[19] = 0;
  v68[13] = 0;
  v68[14] = (const WCHAR *)4;
  v68[15] = 0;
  if ( v30 )
  {
    v31 = strlen(v30) + 1;
  }
  else
  {
    v30 = &byte_10036687;
    v31 = 1;
  }
  v68[8] = (const WCHAR *)v30;
  v68[10] = (const WCHAR *)v31;
  v68[9] = 0;
  v68[11] = 0;
  v32 = *a12;
  v68[4] = a13;
  v68[5] = 0;
  v68[6] = (const WCHAR *)4;
  v68[7] = 0;
  _tlgCreate1Sz<unsigned short>(v68, v32);
  v64 = a11;
  v65 = 0;
  v66 = 4;
  v67 = 0;
  v33 = *a10;
  if ( *a10 )
  {
    v34 = &(*a10)[strlen(*a10) + 1] - v33;
  }
  else
  {
    v33 = &byte_10036687;
    v34 = 1;
  }
  v56 = a9;
  v60 = v33;
  v61 = 0;
  v62 = v34;
  v35 = *a8;
  v63 = 0;
  v57 = 0;
  v58 = 4;
  v59 = 0;
  if ( v35 )
    v24 = strlen(v35) + 1;
  else
    v35 = &byte_10036687;
  v48 = a7;
  v52 = v35;
  v44 = *a6;
  v53 = 0;
  v54 = v24;
  v55 = 0;
  v40 = *a5;
  v49 = 0;
  v50 = 4;
  v51 = 0;
  v45 = 0;
  v46 = 8;
  v47 = 0;
  v41 = 0;
  v42 = 8;
  v43 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0, 0x15u, (PEVENT_DATA_DESCRIPTOR)v39);
}
