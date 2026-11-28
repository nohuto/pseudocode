/*
 * XREFs of ?Initialize@CFDFolderNotifySource@@QAEJXZ @ 0x69B8B80E
 * Callers:
 *     ?Initialize@CFDFolderNotifySourceWrapper@@UAGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z @ 0x69B8B860 (-Initialize@CFDFolderNotifySourceWrapper@@UAGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z.c)
 *     ?Suspend@CFDFolderNotifySourceWrapper@@UAGJW4SCNSUSPENDFLAGS@@@Z @ 0x69B8D600 (-Suspend@CFDFolderNotifySourceWrapper@@UAGJW4SCNSUSPENDFLAGS@@@Z.c)
 * Callees:
 *     ?Release@CFDFolderNotifySource@@QAEKXZ @ 0x69B8CC34 (-Release@CFDFolderNotifySource@@QAEKXZ.c)
 */

int __thiscall CFDFolderNotifySource::Initialize(CFDFolderNotifySource *this)
{
  int v2; // esi

  v2 = 0;
  AcquireSRWLockShared(&g_srwFDNotifySourceLock);
  if ( !*((_DWORD *)this + 4) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this);
    if ( !SHQueueUserWorkItem(CFDFolderNotifySource::s_InitThreadProc, this, 0, 0, 0, 0, 0) )
    {
      v2 = -2147467259;
      CFDFolderNotifySource::Release(this);
    }
  }
  ReleaseSRWLockShared(&g_srwFDNotifySourceLock);
  return v2;
}
