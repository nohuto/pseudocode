/*
 * XREFs of ?ResetSource@FileSystemInterruptSource@@AAEXW4ATTEMPT@1@@Z @ 0x69AB42FF
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@UAGJH@Z @ 0x69938A40 (-Reset@FileSystemInterruptSource@@UAGJH@Z.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UAGJHPAX@Z @ 0x69AB4360 (-SuspendDevice@FileSystemInterruptSource@@UAGJHPAX@Z.c)
 *     ?v_ResetHandle@FileSystemInterruptSource@@EAEXXZ @ 0x69AB4EA0 (-v_ResetHandle@FileSystemInterruptSource@@EAEXXZ.c)
 * Callees:
 *     ?Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z @ 0x69943930 (-Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?v_CloseHandle@FileSystemInterruptSource@@EAEXXZ @ 0x69946990 (-v_CloseHandle@FileSystemInterruptSource@@EAEXXZ.c)
 */

BOOL __thiscall FileSystemInterruptSource::ResetSource(_OVERLAPPED *this, BOOL a2)
{
  BOOL result; // eax

  FileSystemInterruptSource::v_CloseHandle(this);
  FileSystemInterruptSource::Suspend((unsigned int)&this->Internal + 4, 4);
  result = a2;
  HIDWORD(this[1].Internal) = a2;
  if ( a2 )
  {
    if ( this[2].hEvent )
    {
      result = UnregisterDeviceNotification(this[2].hEvent);
      this[2].hEvent = 0;
    }
  }
  return result;
}
