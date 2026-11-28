/*
 * XREFs of ?Release@CStorageSystemTypeCategorizer@@UAGKXZ @ 0x69A838D0
 * Callers:
 *     ?Release@CStorageSystemTypeCategorizer@@W3AGKXZ @ 0x699AA300 (-Release@CStorageSystemTypeCategorizer@@W3AGKXZ.c)
 *     _CDriveTypeCategorizer_CreateInstance@12 @ 0x69A84F60 (_CDriveTypeCategorizer_CreateInstance@12.c)
 * Callees:
 *     ??_GCStorageSystemTypeCategorizer@@AAEPAXI@Z @ 0x69A80504 (--_GCStorageSystemTypeCategorizer@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CStorageSystemTypeCategorizer::Release(CStorageSystemTypeCategorizer *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CStorageSystemTypeCategorizer::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
