/*
 * XREFs of ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x10286D75
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9 (-_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?FindApplicationController@CInputDialExperienceManager@@UAEJPAUHWND__@@PA_NPAPAU2@@Z @ 0x1028EB00 (-FindApplicationController@CInputDialExperienceManager@@UAEJPAUHWND__@@PA_NPAPAU2@@Z.c)
 *     ?SetApplicationController@CInputDialExperienceManager@@UAGJ_KE0E@Z @ 0x102917C0 (-SetApplicationController@CInputDialExperienceManager@@UAGJ_KE0E@Z.c)
 *     ?SuppressMenu@CInputDialExperienceManager@@UAGJ_KE0@Z @ 0x10292920 (-SuppressMenu@CInputDialExperienceManager@@UAGJ_KE0@Z.c)
 *     ?TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z @ 0x10339B2A (-TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z.c)
 *     ?AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x103BDA96 (-AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?SetLastError@wil@@YGXABUFailureInfo@1@@Z @ 0x100B940B (-SetLastError@wil@@YGXABUFailureInfo@1@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??0StagingFailureInformation@details@wil@@QAE@ABUFailureInfo@2@ABUDiagnosticsInfo@2@PAX@Z @ 0x101B08D5 (--0StagingFailureInformation@details@wil@@QAE@ABUFailureInfo@2@ABUDiagnosticsInfo@2@PAX@Z.c)
 *     ?GetLastError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IJ@Z @ 0x101B18A4 (-GetLastError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IJ@Z.c)
 */

void __userpurge wil::details::ReportFeatureError(
        int a1@<edx>,
        int a2@<ecx>,
        wil::details *this,
        struct DiagnosticsInfo *a4,
        struct wil::ThreadErrorContext *a5,
        unsigned int a6,
        const struct DiagnosticsInfo *a7)
{
  wil::details_abi::ThreadLocalData *v9; // ecx
  char LastError; // al
  void (__stdcall *v11)(unsigned int, const struct FEATURE_ERROR *); // esi
  size_t v12; // [esp-4h] [ebp-1C4h]
  _BYTE v13[4]; // [esp+10h] [ebp-1B0h] BYREF
  int v14; // [esp+14h] [ebp-1ACh]
  ULONG flags; // [esp+2Ch] [ebp-194h]
  int flags_low; // [esp+30h] [ebp-190h]
  int cost; // [esp+58h] [ebp-168h]
  _BYTE v18[348]; // [esp+60h] [ebp-160h] BYREF

  v9 = *(wil::details_abi::ThreadLocalData **)a1;
  if ( *(_DWORD *)a1 )
    LastError = wil::details_abi::ThreadLocalData::GetLastError(
                  v9,
                  (struct wil::FailureInfo *)v13,
                  *(_DWORD *)(a1 + 4),
                  a2);
  else
    LastError = 0;
  if ( !LastError )
  {
    LODWORD(v12) = 80;
    memset(v13, 0, v12);
    flags_low = LOWORD(a4[1].flags);
    flags = a4->flags;
    cost = a4->cost;
    v14 = a2;
    wil::SetLastError((const struct wil::FailureInfo *)v13);
    v9 = *(wil::details_abi::ThreadLocalData **)a1;
    if ( *(_DWORD *)a1 )
      wil::details_abi::ThreadLocalData::GetLastError(v9, (struct wil::FailureInfo *)v13, *(_DWORD *)(a1 + 4), a2);
  }
  wil::details::StagingFailureInformation::StagingFailureInformation(
    (wil::details::StagingFailureInformation *)v18,
    (const struct wil::FailureInfo *)v13,
    a4,
    v9);
  v11 = (void (__stdcall *)(unsigned int, const struct FEATURE_ERROR *))g_wil_details_internalRecordFeatureError;
  if ( g_wil_details_internalRecordFeatureError || (v11 = g_wil_details_apiRecordFeatureError) != 0 )
    ((void (__thiscall *)(void (__stdcall *)(unsigned int, const struct FEATURE_ERROR *), wil::details *, _BYTE *))v11)(
      v11,
      this,
      v18);
}
