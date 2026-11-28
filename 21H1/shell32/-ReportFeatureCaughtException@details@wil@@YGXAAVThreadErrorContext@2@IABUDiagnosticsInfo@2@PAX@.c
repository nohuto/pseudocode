/*
 * XREFs of ?ReportFeatureCaughtException@details@wil@@YGXAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@PAX@Z @ 0x69A4416A
 * Callers:
 *     ?ExceptionThrown@FeatureFunctorHost@details@wil@@UAEJPAX@Z @ 0x69A3E390 (-ExceptionThrown@FeatureFunctorHost@details@wil@@UAEJPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0StagingFailureInformation@details@wil@@QAE@ABUFailureInfo@2@ABUDiagnosticsInfo@2@PAX@Z @ 0x69A37201 (--0StagingFailureInformation@details@wil@@QAE@ABUFailureInfo@2@ABUDiagnosticsInfo@2@PAX@Z.c)
 *     ?GetCaughtExceptionError@ThreadErrorContext@wil@@QAE_NAAUFailureInfo@2@PBUDiagnosticsInfo@2@J@Z @ 0x69A3E77C (-GetCaughtExceptionError@ThreadErrorContext@wil@@QAE_NAAUFailureInfo@2@PBUDiagnosticsInfo@2@J@Z.c)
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
  unsigned int v14[87]; // [esp+60h] [ebp-160h] BYREF

  LODWORD(v11) = 80;
  memset(v13, 0, v11);
  if ( wil::ThreadErrorContext::GetCaughtExceptionError(a2, (struct wil::FailureInfo *)v13, this, v12) )
  {
    wil::details::StagingFailureInformation::StagingFailureInformation(
      (wil::details::StagingFailureInformation *)v14,
      (const struct wil::FailureInfo *)v13,
      this,
      v9);
    v10 = g_wil_details_internalRecordFeatureError;
    if ( g_wil_details_internalRecordFeatureError || (v10 = g_wil_details_apiRecordFeatureError) != 0 )
      ((void (__thiscall *)(void (__stdcall *)(unsigned int, const struct FEATURE_ERROR *), int, unsigned int *))v10)(
        v10,
        a1,
        v14);
  }
}
