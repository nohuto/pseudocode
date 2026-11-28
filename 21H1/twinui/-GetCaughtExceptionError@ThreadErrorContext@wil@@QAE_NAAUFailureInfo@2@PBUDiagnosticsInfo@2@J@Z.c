/*
 * XREFs of ?GetCaughtExceptionError@ThreadErrorContext@wil@@QAE_NAAUFailureInfo@2@PBUDiagnosticsInfo@2@J@Z @ 0x101B172C
 * Callers:
 *     ?ReportFeatureCaughtException@details@wil@@YGXAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@PAX@Z @ 0x101B2490 (-ReportFeatureCaughtException@details@wil@@YGXAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@PAX@.c)
 * Callees:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IPBUDiagnosticsInfo@3@JPAX@Z @ 0x101B1755 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IPBUDiagnosticsI.c)
 */

bool __thiscall wil::ThreadErrorContext::GetCaughtExceptionError(
        wil::ThreadErrorContext *this,
        struct wil::FailureInfo *a2,
        const struct DiagnosticsInfo *a3,
        int a4)
{
  void *retaddr; // [esp+4h] [ebp+4h]

  return *(_DWORD *)this
      && wil::details_abi::ThreadLocalData::GetCaughtExceptionError(
           *(wil::details_abi::ThreadLocalData **)this,
           a2,
           *((_DWORD *)this + 1),
           a3,
           (int)this,
           retaddr);
}
