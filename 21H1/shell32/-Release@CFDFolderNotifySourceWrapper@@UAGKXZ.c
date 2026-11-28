/*
 * XREFs of ?Release@CFDFolderNotifySourceWrapper@@UAGKXZ @ 0x69B8CC90
 * Callers:
 *     ?Release@CFDFolderNotifySourceWrapper@@W3AGKXZ @ 0x699AEBE0 (-Release@CFDFolderNotifySourceWrapper@@W3AGKXZ.c)
 *     _CFDFolderNotifySourceWrapper_CreateInstance@12 @ 0x69B913B7 (_CFDFolderNotifySourceWrapper_CreateInstance@12.c)
 * Callees:
 *     ??_GCFDFolderNotifySourceWrapper@@AAEPAXI@Z @ 0x69B89195 (--_GCFDFolderNotifySourceWrapper@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CFDFolderNotifySourceWrapper::Release(CFDFolderNotifySourceWrapper *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CFDFolderNotifySourceWrapper::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
