/*
 * XREFs of ?Suspend@CFDFolderNotifySource@@QAEJXZ @ 0x69B8D5A9
 * Callers:
 *     ?Suspend@CFDFolderNotifySourceWrapper@@UAGJW4SCNSUSPENDFLAGS@@@Z @ 0x69B8D600 (-Suspend@CFDFolderNotifySourceWrapper@@UAGJW4SCNSUSPENDFLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CFDFolderNotifySource::Suspend(CFDFolderNotifySource *this)
{
  int v2; // eax

  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  v2 = *((_DWORD *)this + 4);
  if ( v2 )
  {
    if ( *((_DWORD *)this + 1) )
    {
      UnregisterWaitEx(*((HANDLE *)this + 1), (HANDLE)0xFFFFFFFF);
      v2 = *((_DWORD *)this + 4);
      *((_DWORD *)this + 1) = 0;
    }
    SHQueueUserWorkItem(CFDFolderNotifySource::s_CleanUpThreadProc, v2, 0, 0, 0, 0, 0);
    *((_DWORD *)this + 4) = 0;
  }
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
  return 0;
}
