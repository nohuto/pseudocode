/*
 * XREFs of ?IsCommonSchema4Enabled@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800680DC
 * Callers:
 *     ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180067CDC (-NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180068080 (-GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::LifetimeManager::IsCommonSchema4Enabled(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  return *((_BYTE *)this + 2497);
}
