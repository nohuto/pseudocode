/*
 * XREFs of ?v_ReleaseResources@FileSystemInterruptSource@@EAEXXZ @ 0x69AB4E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall FileSystemInterruptSource::v_ReleaseResources(HDEVNOTIFY *this)
{
  if ( this[22] )
  {
    UnregisterDeviceNotification(this[22]);
    this[22] = 0;
  }
}
