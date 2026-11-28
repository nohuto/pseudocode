/*
 * XREFs of ?Release@CFDFolderNotifySource@@QAEKXZ @ 0x69B8CC34
 * Callers:
 *     ??_GCFDFolderNotifySourceWrapper@@AAEPAXI@Z @ 0x69B89195 (--_GCFDFolderNotifySourceWrapper@@AAEPAXI@Z.c)
 *     ?Initialize@CFDFolderNotifySource@@QAEJXZ @ 0x69B8B80E (-Initialize@CFDFolderNotifySource@@QAEJXZ.c)
 *     ?s_InitThreadProc@CFDFolderNotifySource@@CGKPAX@Z @ 0x69B91100 (-s_InitThreadProc@CFDFolderNotifySource@@CGKPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFDFolderNotifySource@@AAE@XZ @ 0x69B88F5E (--1CFDFolderNotifySource@@AAE@XZ.c)
 */

signed __int32 __thiscall CFDFolderNotifySource::Release(CFDFolderNotifySource *this)
{
  signed __int32 v2; // edi

  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  g_pcnsFDNotifySource = v2 != 0 ? g_pcnsFDNotifySource : 0;
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
  if ( !v2 && this )
  {
    CFDFolderNotifySource::~CFDFolderNotifySource((HANDLE *)this);
    operator delete(this);
  }
  return v2;
}
