/*
 * XREFs of ?Release@CTypeAheadLocalMetadataProvider@@UAGKXZ @ 0x69CA8B20
 * Callers:
 *     _CTypeAheadLocalMetadataProvider_CreateInstance@12 @ 0x69CA8B50 (_CTypeAheadLocalMetadataProvider_CreateInstance@12.c)
 * Callees:
 *     ??_GCTypeAheadLocalMetadataProvider@@QAEPAXI@Z @ 0x69CA89C9 (--_GCTypeAheadLocalMetadataProvider@@QAEPAXI@Z.c)
 */

signed __int32 __stdcall CTypeAheadLocalMetadataProvider::Release(CTypeAheadLocalMetadataProvider *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CTypeAheadLocalMetadataProvider::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
