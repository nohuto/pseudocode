/*
 * XREFs of ?SuspendDevice@FileSystemInterruptSource@@UAGJHPAX@Z @ 0x69AB4360
 * Callers:
 *     ?SuspendDevice@FileSystemInterruptSource@@W7AGJHPAX@Z @ 0x699AB600 (-SuspendDevice@FileSystemInterruptSource@@W7AGJHPAX@Z.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@WM@AGJHPAX@Z @ 0x699AB610 (-SuspendDevice@FileSystemInterruptSource@@WM@AGJHPAX@Z.c)
 * Callees:
 *     ?Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z @ 0x69943930 (-Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?ResetSource@FileSystemInterruptSource@@AAEXW4ATTEMPT@1@@Z @ 0x69AB42FF (-ResetSource@FileSystemInterruptSource@@AAEXW4ATTEMPT@1@@Z.c)
 */

int __stdcall FileSystemInterruptSource::SuspendDevice(FileSystemInterruptSource *this, int a2, void *a3)
{
  int v3; // esi
  void *v4; // eax

  v3 = 1;
  if ( a3 )
  {
    if ( a2 )
    {
      v4 = (void *)*((_DWORD *)this + 21);
      if ( v4 == a3 )
      {
        *((_DWORD *)this + 22) = v4;
        FileSystemInterruptSource::Suspend((unsigned int)this, 1);
        v3 = 0;
        FileSystemInterruptSource::ResetSource((_OVERLAPPED *)((char *)this - 4), 0);
        if ( *((_DWORD *)this + 21) )
          goto LABEL_9;
      }
    }
    else if ( *((void **)this + 22) == a3 )
    {
      v3 = 0;
      *((_DWORD *)this + 22) = 0;
      FileSystemInterruptSource::Suspend((unsigned int)this, 0);
    }
  }
  else if ( *((_DWORD *)this + 21) )
  {
LABEL_9:
    UnregisterDeviceNotification(*((HDEVNOTIFY *)this + 21));
    *((_DWORD *)this + 21) = 0;
  }
  return v3;
}
