/*
 * XREFs of ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z @ 0x1801DAB4C
 * Callers:
 *     ?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@@tip@@EEAA_NAEBUFailureInfo@wil@@@Z @ 0x18013EAA0 (-NotifyFailure@-$test_watcher@V-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vt.c)
 * Callees:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1801DCD3C (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 */

wil::StoredFailureInfo *__fastcall wil::StoredFailureInfo::StoredFailureInfo(
        wil::StoredFailureInfo *this,
        const struct wil::FailureInfo *a2)
{
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  wil::StoredFailureInfo::SetFailureInfo(this, a2);
  return this;
}
