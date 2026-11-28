/*
 * XREFs of _CFDFolderNotifySource_CreateInstance@4 @ 0x69B91432
 * Callers:
 *     ?Initialize@CFDFolderNotifySourceWrapper@@UAGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z @ 0x69B8B860 (-Initialize@CFDFolderNotifySourceWrapper@@UAGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall CFDFolderNotifySource_CreateInstance(struct CFDFolderNotifySource **this)
{
  volatile signed __int32 *v2; // eax
  HANDLE ProcessHeap; // eax
  struct CFDFolderNotifySource *v4; // eax
  void *v6; // ecx
  SIZE_T v7; // [esp-4h] [ebp-1Ch]
  char v8[12]; // [esp+Ch] [ebp-Ch] BYREF

  *this = 0;
  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  v2 = (volatile signed __int32 *)g_pcnsFDNotifySource;
  if ( g_pcnsFDNotifySource )
  {
    *this = g_pcnsFDNotifySource;
    _InterlockedIncrement(v2);
  }
  else
  {
    LODWORD(v7) = 20;
    ProcessHeap = GetProcessHeap();
    v4 = (struct CFDFolderNotifySource *)HeapAlloc(ProcessHeap, 8u, v7);
    if ( !v4 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v8);
      _CxxThrowException(v6, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    *(_DWORD *)v4 = 1;
    *((_DWORD *)v4 + 1) = 0;
    *((_DWORD *)v4 + 2) = 0;
    *((_DWORD *)v4 + 3) = 0;
    *((_DWORD *)v4 + 4) = 0;
    g_pcnsFDNotifySource = v4;
    *this = v4;
  }
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
  return 0;
}
