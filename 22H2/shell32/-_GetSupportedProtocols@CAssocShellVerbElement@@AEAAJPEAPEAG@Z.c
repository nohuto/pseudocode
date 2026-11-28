/*
 * XREFs of ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180249674
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180004B70 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800044E4 (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180004B70 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHRegOpenKeyMergeWow64 @ 0x180082EC0 (SHRegOpenKeyMergeWow64.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180090F80 (--1CAppPathReader@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_762a78eed018118dc215394b90c133cd_::operator() @ 0x1801227A0 (_lambda_762a78eed018118dc215394b90c133cd_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x180202180 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x18024B4E4 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 *     GetSupportedProtocols @ 0x18024C828 (GetSupportedProtocols.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAssocShellVerbElement::_GetSupportedProtocols(HKEY *this, char **a2)
{
  int HandlerClsid; // eax
  char v5; // di
  char v6; // cl
  __int64 v7; // r8
  int v8; // eax
  int SupportedProtocols; // eax
  char v10; // cl
  unsigned __int64 v11; // rbx
  int String; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  int v16; // eax
  unsigned int v17; // r8d
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  void *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  int v24; // edi
  unsigned int v25; // ebx
  unsigned __int16 *v26; // rcx
  unsigned __int16 *v27; // rcx
  __int64 v29; // [rsp+20h] [rbp-E0h]
  int v30[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v31; // [rsp+3Ch] [rbp-C4h]
  unsigned int v32[2]; // [rsp+40h] [rbp-C0h] BYREF
  const char *v33; // [rsp+48h] [rbp-B8h]
  __int64 v34; // [rsp+50h] [rbp-B0h]
  __int16 v35; // [rsp+58h] [rbp-A8h]
  _QWORD v36[7]; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+98h] [rbp-68h] BYREF
  int v38; // [rsp+A0h] [rbp-60h] BYREF
  char v39; // [rsp+A4h] [rbp-5Ch] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 *v41; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v42; // [rsp+B8h] [rbp-48h] BYREF
  int v43; // [rsp+C0h] [rbp-40h] BYREF
  LARGE_INTEGER v44; // [rsp+C8h] [rbp-38h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v46; // [rsp+D8h] [rbp-28h] BYREF
  int v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+E8h] [rbp-18h]
  int v49; // [rsp+F0h] [rbp-10h]
  char *v50; // [rsp+F8h] [rbp-8h] BYREF
  WCHAR v51[512]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR SubKey[128]; // [rsp+500h] [rbp+400h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+648h] [rbp+548h]

  *a2 = 0LL;
  memset_0(v51, 0, sizeof(v51));
  v42 = 0LL;
  HandlerClsid = CAssocShellVerbElement::_GetHandlerClsid((CAssocShellVerbElement *)this, &v42);
  v38 = HandlerClsid;
  v5 = 1;
  if ( HandlerClsid >= 0 || HandlerClsid == -2147024894 || (v6 = 1, HandlerClsid == -2147023741) )
    v6 = 0;
  if ( v6 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2799LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      (const char *)(unsigned int)HandlerClsid);
    HandlerClsid = v38;
  }
  if ( HandlerClsid >= 0 )
  {
    StringCchPrintfW(SubKey, 128LL, L"CLSID\\%s", v42);
    v8 = SHRegOpenKeyMergeWow64(this[22], SubKey, v7, &hKey);
    if ( v8 >= 0 )
    {
      SupportedProtocols = GetSupportedProtocols(hKey, v51);
      v38 = SupportedProtocols;
      if ( SupportedProtocols >= 0 || SupportedProtocols == -2147024894 || (v10 = 1, SupportedProtocols == -2147023741) )
        v10 = 0;
      if ( v10 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2810LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)SupportedProtocols);
      RegCloseKey(hKey);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2806LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  v11 = -1LL;
  if ( !v51[0] )
  {
    pv = 0LL;
    String = CAssocShellVerbElement::QueryString((__int64)(this + 1), 33619975, 0LL, (PCWSTR *)&pv);
    v38 = String;
    if ( String >= 0 || String == -2147024894 || (LOBYTE(v14) = 1, String == -2147023741) )
      LOBYTE(v14) = 0;
    if ( (_BYTE)v14 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2820LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)String);
      String = v38;
    }
    if ( String < 0 )
      goto LABEL_37;
    v46 = 0LL;
    v47 = -1;
    v48 = 0LL;
    v49 = -1;
    v50 = 0LL;
    v15 = -1LL;
    do
      ++v15;
    while ( *((_WORD *)pv + v15) );
    v16 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, (const WCHAR *)pv, v15, v29, &v50);
    v18 = retaddr;
    if ( v16 >= 0 )
    {
      v16 = CAppPathReader::GetSupportedProtocols((CAppPathReader *)&v46, v51, v17);
      v38 = v16;
      if ( v16 >= 0 || v16 == -2147024894 || v16 == -2147023741 )
        v5 = 0;
      v18 = retaddr;
      if ( !v5 )
        goto LABEL_36;
      v19 = 2828LL;
    }
    else
    {
      v19 = 2824LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v18,
      v19,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      (const char *)(unsigned int)v16);
LABEL_36:
    CAppPathReader::~CAppPathReader((CAppPathReader *)&v46);
LABEL_37:
    v20 = pv;
    pv = 0LL;
    CoTaskMemFree(v20);
  }
  v43 = 512;
  v39 = 0;
  QueryPerformanceCounter(&PerformanceCount);
  if ( !v51[0] )
  {
    v36[0] = this;
    v36[1] = v51;
    v36[2] = &v43;
    v36[3] = &v44;
    v36[4] = &PerformanceCount;
    v36[5] = &v38;
    v36[6] = &v39;
    *(_QWORD *)v32 = retaddr;
    v33 = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp";
    v34 = 0LL;
    v35 = 2844;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v30, v21);
    v23 = lambda_762a78eed018118dc215394b90c133cd_::operator()((__int64)v36);
    v24 = v23;
    if ( v23 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v23,
        (__int64)v30,
        (struct wil::ThreadErrorContext *)0x7CDCB1,
        (__int64)v32);
    v22 = *(_QWORD *)v30;
    if ( *(_QWORD *)v30 )
      *(_DWORD *)(*(_QWORD *)v30 + 16LL) = v31;
    v38 = v24;
  }
  v41 = 0LL;
  if ( v51[0] != 42
    && (*(int (__fastcall **)(HKEY, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)this[5] + 56LL))(
         this[5],
         33619996LL,
         0LL,
         &v41) >= 0 )
  {
    v38 = StringCchCatW(v51, 512LL, (char *)v41);
  }
  if ( v38 >= 0 && v51[0] )
  {
    do
      ++v11;
    while ( v51[v11] );
    v38 = _AllocStringWorker<CTCoAllocPolicy>(v22, v21, v51, v11, v29, a2);
  }
  if ( !v39 && v51[0] )
  {
    QueryPerformanceCounter(&v44);
    FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate(PerformanceCount, v44);
  }
  v25 = v38;
  v26 = v41;
  v41 = 0LL;
  CoTaskMemFree(v26);
  v27 = v42;
  v42 = 0LL;
  CoTaskMemFree(v27);
  return v25;
}
