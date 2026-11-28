/*
 * XREFs of ??$Start@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@InstallationRequest@LanguageComponentsInstallerTelemetry@@SA?AV01@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801E1A40
 * Callers:
 *     ?RequestFeaturesInstallation_Asynchronous@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@PEAUICbsUIHandler@@_N@Z @ 0x1801E1628 (-RequestFeaturesInstallation_Asynchronous@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCb.c)
 * Callees:
 *     ?StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801E0468 (-StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCbsL.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

__int64 __fastcall LanguageComponentsInstallerTelemetry::InstallationRequest::Start<std::vector<CbsLanguageFeature> const &>(
        __int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v3; // rcx

  *(_QWORD *)(a1 + 16) = a1;
  v1 = a1 + 56;
  *(_QWORD *)(a1 + 40) = a1 + 96;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  v3 = (_QWORD *)(a1 + 136);
  *(_DWORD *)v1 = 0;
  v3[18] = 0LL;
  v3[19] = 0LL;
  *(_BYTE *)(v1 + 4) = 0;
  *(_BYTE *)(v1 + 64) = 0;
  *(_DWORD *)(v1 + 40) = 0;
  *(_QWORD *)(v1 + 48) = "InstallationRequest";
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_QWORD *)(v1 + 72) = 1LL;
  memset_0(v3, 0, 0x90uLL);
  *(_QWORD *)(v1 + 240) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)a1 = &LanguageComponentsInstallerTelemetry::InstallationRequest::`vftable';
  LanguageComponentsInstallerTelemetry::InstallationRequest::StartActivity(a1);
  return a1;
}
