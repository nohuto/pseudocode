/*
 * XREFs of ??1Completer@?$static_lazy@VCAppLifeCycle_UILogging@@@details@wil@@QAE@XZ @ 0x1013E7B7
 * Callers:
 *     ?get@?$static_lazy@VCAppLifeCycle_UILogging@@@details@wil@@QAEPAVCAppLifeCycle_UILogging@@P6AXXZ@Z @ 0x1013EC86 (-get@-$static_lazy@VCAppLifeCycle_UILogging@@@details@wil@@QAEPAVCAppLifeCycle_UILogging@@P6AXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IAEXQBU_tlgProvider_t@@P6GXPBU_GUID@@KE_K2PAU_EVENT_FILTER_DESCRIPTOR@@PAX@Z@Z @ 0x100A90BE (-Register@TraceLoggingProvider@wil@@IAEXQBU_tlgProvider_t@@P6GXPBU_GUID@@KE_K2PAU_EVENT_FILTER_D.c)
 */

BOOL __thiscall wil::details::static_lazy<CAppLifeCycle_UILogging>::Completer::~Completer(LPINIT_ONCE *this)
{
  DWORD v2; // edx

  v2 = (DWORD)this[1];
  if ( !v2 )
  {
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&(*this)[1],
      (*this)[5].Ptr,
      (void (__stdcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))&(*this)[1]);
    v2 = (DWORD)this[1];
  }
  return InitOnceComplete(*this, v2, &(*this)[1]);
}
