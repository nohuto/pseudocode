/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564566@Z @ 0x10213BC8
 * Callers:
 *     ?Stop@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEXPBG@Z @ 0x10215938 (-Stop@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExte.c)
 *     ?Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEXPBG@Z @ 0x10216C7F (-Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExten.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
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
        const WCHAR **a21)
{
  unsigned int v21; // esi
  const char *v22; // edx
  int v23; // ecx
  const WCHAR *v24; // edx
  const char *v25; // edx
  int v26; // ecx
  const char *v27; // edx
  unsigned int v28; // ecx
  const WCHAR *v29; // edx
  const char *v30; // edx
  int v31; // ecx
  const char *v32; // edx
  _BYTE v36[32]; // [esp+1Ch] [ebp-134h] BYREF
  int v37; // [esp+3Ch] [ebp-114h]
  int v38; // [esp+40h] [ebp-110h]
  int v39; // [esp+44h] [ebp-10Ch]
  int v40; // [esp+48h] [ebp-108h]
  int v41; // [esp+4Ch] [ebp-104h]
  int v42; // [esp+50h] [ebp-100h]
  int v43; // [esp+54h] [ebp-FCh]
  int v44; // [esp+58h] [ebp-F8h]
  int v45; // [esp+5Ch] [ebp-F4h]
  int v46; // [esp+60h] [ebp-F0h]
  int v47; // [esp+64h] [ebp-ECh]
  int v48; // [esp+68h] [ebp-E8h]
  const char *v49; // [esp+6Ch] [ebp-E4h]
  int v50; // [esp+70h] [ebp-E0h]
  unsigned int v51; // [esp+74h] [ebp-DCh]
  int v52; // [esp+78h] [ebp-D8h]
  int v53; // [esp+7Ch] [ebp-D4h]
  int v54; // [esp+80h] [ebp-D0h]
  int v55; // [esp+84h] [ebp-CCh]
  int v56; // [esp+88h] [ebp-C8h]
  const char *v57; // [esp+8Ch] [ebp-C4h]
  int v58; // [esp+90h] [ebp-C0h]
  int v59; // [esp+94h] [ebp-BCh]
  int v60; // [esp+98h] [ebp-B8h]
  int v61; // [esp+9Ch] [ebp-B4h]
  int v62; // [esp+A0h] [ebp-B0h]
  int v63; // [esp+A4h] [ebp-ACh]
  int v64; // [esp+A8h] [ebp-A8h]
  const WCHAR *v65[20]; // [esp+ACh] [ebp-A4h] BYREF
  const WCHAR *v66[12]; // [esp+FCh] [ebp-54h] BYREF
  const WCHAR *v67; // [esp+12Ch] [ebp-24h] BYREF
  const WCHAR *v68; // [esp+13Ch] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v68, *a21);
  _tlgCreate1Sz<unsigned short>(&v67, *a20);
  v21 = 1;
  v22 = *a19;
  if ( *a19 )
  {
    v23 = &(*a19)[strlen(*a19) + 1] - v22;
  }
  else
  {
    v22 = &byte_10036687;
    v23 = 1;
  }
  v66[8] = (const WCHAR *)v22;
  v24 = *a17;
  v66[10] = (const WCHAR *)v23;
  v66[9] = 0;
  v66[11] = 0;
  v66[4] = a18;
  v66[5] = 0;
  v66[6] = (const WCHAR *)4;
  v66[7] = 0;
  _tlgCreate1Sz<unsigned short>(v66, v24);
  v25 = *a16;
  if ( *a16 )
  {
    v26 = &(*a16)[strlen(*a16) + 1] - v25;
  }
  else
  {
    v26 = 1;
    v25 = &byte_10036687;
  }
  v65[12] = a15;
  v65[16] = (const WCHAR *)v25;
  v65[17] = 0;
  v65[18] = (const WCHAR *)v26;
  v27 = *a14;
  v65[19] = 0;
  v65[13] = 0;
  v65[14] = (const WCHAR *)4;
  v65[15] = 0;
  if ( v27 )
  {
    v28 = strlen(v27) + 1;
  }
  else
  {
    v27 = &byte_10036687;
    v28 = 1;
  }
  v65[8] = (const WCHAR *)v27;
  v65[10] = (const WCHAR *)v28;
  v65[9] = 0;
  v65[11] = 0;
  v29 = *a12;
  v65[4] = a13;
  v65[5] = 0;
  v65[6] = (const WCHAR *)4;
  v65[7] = 0;
  _tlgCreate1Sz<unsigned short>(v65, v29);
  v61 = a11;
  v62 = 0;
  v63 = 4;
  v64 = 0;
  v30 = *a10;
  if ( *a10 )
  {
    v31 = &(*a10)[strlen(*a10) + 1] - v30;
  }
  else
  {
    v30 = &byte_10036687;
    v31 = 1;
  }
  v53 = a9;
  v57 = v30;
  v58 = 0;
  v59 = v31;
  v32 = *a8;
  v60 = 0;
  v54 = 0;
  v55 = 4;
  v56 = 0;
  if ( v32 )
    v21 = strlen(v32) + 1;
  else
    v32 = &byte_10036687;
  v45 = a7;
  v49 = v32;
  v41 = *a6;
  v50 = 0;
  v51 = v21;
  v52 = 0;
  v37 = *a5;
  v46 = 0;
  v47 = 4;
  v48 = 0;
  v42 = 0;
  v43 = 8;
  v44 = 0;
  v38 = 0;
  v39 = 8;
  v40 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0, 0x13u, (PEVENT_DATA_DESCRIPTOR)v36);
}
