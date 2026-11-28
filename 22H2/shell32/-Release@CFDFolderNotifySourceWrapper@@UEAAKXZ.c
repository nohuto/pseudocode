/*
 * XREFs of ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x1803B5270
 * Callers:
 *     ?Release@CFDFolderNotifySourceWrapper@@W7EAAKXZ @ 0x180157C70 (-Release@CFDFolderNotifySourceWrapper@@W7EAAKXZ.c)
 *     CFDFolderNotifySourceWrapper_CreateInstance @ 0x1803BA8F4 (CFDFolderNotifySourceWrapper_CreateInstance.c)
 * Callees:
 *     ??_GCFDFolderNotifySourceWrapper@@AEAAPEAXI@Z @ 0x1803B0B48 (--_GCFDFolderNotifySourceWrapper@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFDFolderNotifySourceWrapper::Release(CFDFolderNotifySourceWrapper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CFDFolderNotifySourceWrapper::`scalar deleting destructor'(this);
  return v1;
}
