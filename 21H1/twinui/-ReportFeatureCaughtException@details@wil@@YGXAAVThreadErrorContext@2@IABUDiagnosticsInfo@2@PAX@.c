/*
 * XREFs of ?ReportFeatureCaughtException@details@wil@@YGXAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@PAX@Z @ 0x101B2490
 * Callers:
 *     ?ExceptionThrown@FeatureFunctorHost@details@wil@@UAEJPAX@Z @ 0x101B15F0 (-ExceptionThrown@FeatureFunctorHost@details@wil@@UAEJPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??0StagingFailureInformation@details@wil@@QAE@ABUFailureInfo@2@ABUDiagnosticsInfo@2@PAX@Z @ 0x101B08D5 (--0StagingFailureInformation@details@wil@@QAE@ABUFailureInfo@2@ABUDiagnosticsInfo@2@PAX@Z.c)
 *     ?GetCaughtExceptionError@ThreadErrorContext@wil@@QAE_NAAUFailureInfo@2@PBUDiagnosticsInfo@2@J@Z @ 0x101B172C (-GetCaughtExceptionError@ThreadErrorContext@wil@@QAE_NAAUFailureInfo@2@PBUDiagnosticsInfo@2@J@Z.c)
 */

void __userpurge wil::details::ReportFeatureCaughtException(
        int a1@<edx>,
        wil::ThreadErrorContext *a2@<ecx>,
        struct DiagnosticsInfo *this,
        struct wil::ThreadErrorContext *a4,
        unsigned int a5,
        const struct DiagnosticsInfo *a6,
        void *a7)
{
  void *v9; // ecx
  void (__stdcall *v10)(unsigned int, const struct FEATURE_ERROR *); // esi
  size_t v11; // [esp-4h] [ebp-1C4h]
  int v12; // [esp-4h] [ebp-1C4h]
  _BYTE v13[80]; // [esp+10h] [ebp-1B0h] BYREF
  _BYTE v14[348]; // [esp+60h] [ebp-160h] BYREF

  LODWORD(v11) = 80;
  memset(v13, 0, v11);
  if ( wil::ThreadErrorContext::GetCaughtExceptionError(a2, (struct wil::FailureInfo *)v13, this, v12) )
  {
    wil::details::StagingFailureInformation::StagingFailureInformation(
      (wil::details::StagingFailureInformation *)v14,
      (const struct wil::FailureInfo *)v13,
      this,
      v9);
    v10 = (void (__stdcall *)(unsigned int, const struct FEATURE_ERROR *))g_wil_details_internalRecordFeatureError;
    if ( g_wil_details_internalRecordFeatureError || (v10 = g_wil_details_apiRecordFeatureError) != 0 )
      ((void (__thiscall *)(void (__stdcall *)(unsigned int, const struct FEATURE_ERROR *), int, _BYTE *))v10)(
        v10,
        a1,
        v14);
  }
}
