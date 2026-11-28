/*
 * XREFs of ?WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x100CFB81
 * Callers:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXXZ @ 0x100CFB25 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXXZ.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXABUCachedUsageData@123@@Z @ 0x1012B39A (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXABUCachedUsageData@123@@Z.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YGXIW4wil_details_ServiceReportingKind@@IPAUwil_details_FeatureReportingCache@@PAUwil_details_RecordUsageResult@@@Z @ 0x1012B4D0 (-RecordFeatureUsageCallback@details@wil@@YGXIW4wil_details_ServiceReportingKind@@IPAUwil_details.c)
 *     ?RecordSRUMFeatureUsage@details@wil@@YGXIII@Z @ 0x101A6CD0 (-RecordSRUMFeatureUsage@details@wil@@YGXIII@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x100CFBC0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 */

void __userpurge wil::details::WilApi_RecordFeatureUsage(
        unsigned int a1@<edx>,
        wil::details *a2@<ecx>,
        wil::details *this,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        const char *a7)
{
  void (__stdcall *v7)(unsigned int, unsigned int, unsigned int, const char *); // esi
  wil::details *v8; // [esp-10h] [ebp-14h]
  unsigned int v9; // [esp-Ch] [ebp-10h]
  wil::details *v10; // [esp-8h] [ebp-Ch]
  const char *v11; // [esp+0h] [ebp-4h]

  v7 = (void (__stdcall *)(unsigned int, unsigned int, unsigned int, const char *))g_wil_details_internalRecordFeatureUsage;
  if ( g_wil_details_internalRecordFeatureUsage )
  {
    v10 = this;
    v9 = a1;
    v8 = a2;
    if ( g_wil_details_internalRecordFeatureUsage == (wil::TraceLoggingProvider *)wil::details::WilApiImpl_RecordFeatureUsage )
    {
      wil::details::WilApiImpl_RecordFeatureUsage(a2, a1, (unsigned int)this, 0, v11);
      return;
    }
LABEL_7:
    ((void (__thiscall *)(void (__stdcall *)(unsigned int, unsigned int, unsigned int, const char *), wil::details *, unsigned int, wil::details *, _DWORD))v7)(
      v7,
      v8,
      v9,
      v10,
      0);
    return;
  }
  v7 = g_wil_details_apiRecordFeatureUsage;
  if ( g_wil_details_apiRecordFeatureUsage )
  {
    v10 = this;
    v9 = a1;
    v8 = a2;
    goto LABEL_7;
  }
}
