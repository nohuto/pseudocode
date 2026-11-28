/*
 * XREFs of ?_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A70658
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x698D5670 (-QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x698D5670 (-QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ??1CAppPathReader@@QAE@XZ @ 0x698FA8F4 (--1CAppPathReader@@QAE@XZ.c)
 *     _SHRegOpenKeyMergeWow64@16 @ 0x698FE607 (_SHRegOpenKeyMergeWow64@16.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _lambda_06022e4bed5963fd5162c8d269eb3845_::operator() @ 0x699887DE (_lambda_06022e4bed5963fd5162c8d269eb3845_--operator().c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z @ 0x69A393B5 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A703C9 (-_GetHandlerClsid@CAssocShellVerbElement@@AAEJPAPAG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QAEJPAGK@Z @ 0x69A71CE9 (-GetSupportedProtocols@CAppPathReader@@QAEJPAGK@Z.c)
 *     _GetSupportedProtocols@12 @ 0x69A72B02 (_GetSupportedProtocols@12.c)
 */

void *__thiscall CAssocShellVerbElement::_GetSupportedProtocols(HKEY *this, unsigned __int16 **a2)
{
  void *HandlerClsid; // eax
  char v4; // bl
  int v6; // ecx
  void *v7; // eax
  void *SupportedProtocols; // eax
  void *String; // eax
  unsigned int v12; // kr04_4
  void *v13; // eax
  void *v14; // eax
  void *v15; // esi
  unsigned int v16; // kr00_4
  void *v17; // esi
  size_t v19; // [esp-4h] [ebp-5A0h]
  void *v20; // [esp-4h] [ebp-5A0h]
  unsigned __int16 *v21; // [esp-4h] [ebp-5A0h]
  unsigned __int16 *v22; // [esp-4h] [ebp-5A0h]
  struct wil::ThreadErrorContext *v23; // [esp+0h] [ebp-59Ch]
  const char *v24; // [esp+4h] [ebp-598h]
  const struct DiagnosticsInfo *v25; // [esp+8h] [ebp-594h]
  _BYTE v26[12]; // [esp+10h] [ebp-58Ch] BYREF
  unsigned __int16 *v27[7]; // [esp+1Ch] [ebp-580h] BYREF
  struct DiagnosticsInfo v28; // [esp+38h] [ebp-564h] BYREF
  int v29; // [esp+40h] [ebp-55Ch]
  __int16 v30; // [esp+44h] [ebp-558h]
  char **v31; // [esp+48h] [ebp-554h]
  HKEY hKey; // [esp+4Ch] [ebp-550h] BYREF
  _DWORD v33[4]; // [esp+50h] [ebp-54Ch] BYREF
  char *v34; // [esp+60h] [ebp-53Ch] BYREF
  LARGE_INTEGER PerformanceCount; // [esp+64h] [ebp-538h] BYREF
  LARGE_INTEGER v36; // [esp+6Ch] [ebp-530h] BYREF
  int v37; // [esp+74h] [ebp-528h] BYREF
  unsigned __int16 *v38; // [esp+78h] [ebp-524h] BYREF
  unsigned __int16 *v39; // [esp+7Ch] [ebp-520h] BYREF
  LPVOID pv; // [esp+80h] [ebp-51Ch] BYREF
  char v41; // [esp+87h] [ebp-515h] BYREF
  void *v42; // [esp+88h] [ebp-514h] BYREF
  WCHAR SubKey[128]; // [esp+8Ch] [ebp-510h] BYREF
  unsigned __int16 v44[518]; // [esp+18Ch] [ebp-410h] BYREF
  int v45; // [esp+598h] [ebp-4h]
  int retaddr; // [esp+5A0h] [ebp+4h]

  LODWORD(v19) = 1024;
  v31 = (char **)a2;
  *a2 = 0;
  memset(v44, 0, v19);
  v38 = 0;
  v45 = 0;
  HandlerClsid = (void *)CAssocShellVerbElement::_GetHandlerClsid((CAssocShellVerbElement *)this, &v38);
  v4 = 1;
  v42 = HandlerClsid;
  if ( (int)HandlerClsid < 0 && HandlerClsid != (void *)-2147024894 && HandlerClsid != (void *)-2147023741 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      v42,
      (unsigned int)v23,
      v24,
      (int)v25);
  if ( (int)v42 >= 0 )
  {
    StringCchPrintfW((va_list)this, SubKey, 128, L"CLSID\\%s", v38);
    v7 = (void *)SHRegOpenKeyMergeWow64(this[38], SubKey, v6, &hKey);
    if ( (int)v7 >= 0 )
    {
      SupportedProtocols = (void *)GetSupportedProtocols(hKey, retaddr);
      v42 = SupportedProtocols;
      if ( (int)SupportedProtocols < 0
        && SupportedProtocols != (void *)-2147024894
        && SupportedProtocols != (void *)-2147023741 )
      {
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          v42,
          (unsigned int)v23,
          v24,
          (int)v25);
      }
      RegCloseKey(hKey);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        v7,
        (unsigned int)v23,
        v24,
        (int)v25);
    }
  }
  if ( !v44[0] )
  {
    pv = 0;
    LOBYTE(v45) = 1;
    String = (void *)CAssocShellVerbElement::QueryString((int)(this + 1), 33619975, 0, (unsigned __int16 **)&pv);
    v42 = String;
    if ( (int)String < 0 && String != (void *)-2147024894 && String != (void *)-2147023741 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        v42,
        (unsigned int)v23,
        v24,
        (int)v25);
    if ( (int)v42 >= 0 )
    {
      v33[1] = -1;
      v33[3] = -1;
      v33[0] = 0;
      v33[2] = 0;
      v34 = 0;
      LOBYTE(v45) = 2;
      v12 = wcslen((const unsigned __int16 *)pv);
      v13 = (void *)_AllocStringWorker<CTCoAllocPolicy>((const WCHAR *)pv, v12, v12, &v34);
      if ( (int)v13 >= 0 )
      {
        v14 = (void *)CAppPathReader::GetSupportedProtocols((CAppPathReader *)v33, v44, retaddr);
        v42 = v14;
        if ( (int)v14 >= 0 || v14 == (void *)-2147024894 || v14 == (void *)-2147023741 )
          v4 = 0;
        if ( v4 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
            v42,
            (unsigned int)v23,
            v24,
            (int)v25);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          v13,
          (unsigned int)v23,
          v24,
          (int)v25);
      }
      CAppPathReader::~CAppPathReader((CAppPathReader *)v33);
    }
    LOBYTE(v45) = 3;
    v20 = pv;
    pv = 0;
    CoTaskMemFree(v20);
  }
  v37 = 512;
  v41 = 0;
  QueryPerformanceCounter(&PerformanceCount);
  if ( !v44[0] )
  {
    v27[0] = (unsigned __int16 *)this;
    v27[1] = v44;
    v27[2] = (unsigned __int16 *)&v37;
    v27[3] = (unsigned __int16 *)&v36;
    v27[4] = (unsigned __int16 *)&PerformanceCount;
    v27[5] = (unsigned __int16 *)&v42;
    v27[6] = (unsigned __int16 *)&v41;
    v28.cost = retaddr;
    v28.flags = (ULONG)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp";
    v29 = 0;
    v30 = 2840;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v26);
    LOBYTE(v45) = 4;
    v15 = (void *)lambda_06022e4bed5963fd5162c8d269eb3845_::operator()(v27);
    if ( (int)v15 < 0 )
      wil::details::ReportFeatureError((int)v26, (int)v15, (wil::details *)0x7CDCB1, &v28, v23, (unsigned int)v24, v25);
    wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v26);
    v42 = v15;
  }
  v39 = 0;
  LOBYTE(v45) = 5;
  if ( v44[0] != 42
    && (*(int (__thiscall **)(HKEY, int, _DWORD, unsigned __int16 **))(*(_DWORD *)this[5] + 28))(
         this[5],
         33619996,
         0,
         &v39) >= 0 )
  {
    v42 = (void *)StringCchCatW(512, v44, v39, (unsigned int)v23, (const unsigned __int16 *)v24);
  }
  if ( (int)v42 >= 0 && v44[0] )
  {
    v16 = wcslen(v44);
    v42 = (void *)_AllocStringWorker<CTCoAllocPolicy>(v44, v16, v16, v31);
  }
  if ( !v41 && v44[0] )
  {
    QueryPerformanceCounter(&v36);
    FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate((int)v42, PerformanceCount, v36, (int)v23);
  }
  v17 = v42;
  LOBYTE(v45) = 6;
  v21 = v39;
  v39 = 0;
  CoTaskMemFree(v21);
  v45 = 7;
  v22 = v38;
  v38 = 0;
  CoTaskMemFree(v22);
  return v17;
}
