/*
 * XREFs of ?AddRef@CNonLockingImmersiveMonitor@@W7EAAKXZ @ 0x1800F1730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 CNonLockingImmersiveMonitor::AddRef()
{
  return Windows::ApplicationModel::Contacts::Internal::MapContactActionControl::_GetControlType();
}
