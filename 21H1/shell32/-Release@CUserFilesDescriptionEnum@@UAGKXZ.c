/*
 * XREFs of ?Release@CUserFilesDescriptionEnum@@UAGKXZ @ 0x69B8CCE0
 * Callers:
 *     ?CUserFilesDescriptionEnum_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x69B897EB (-CUserFilesDescriptionEnum_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCUserFilesDescriptionEnum@@AAEPAXI@Z @ 0x69B89252 (--_GCUserFilesDescriptionEnum@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CUserFilesDescriptionEnum::Release(CUserFilesDescriptionEnum *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CUserFilesDescriptionEnum::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
