/*
 * XREFs of ?Release@CFTAssocInfo@@UAGKXZ @ 0x69C5F300
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCFTAssocInfo@@EAEPAXI@Z @ 0x69C5E31A (--_GCFTAssocInfo@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CFTAssocInfo::Release(CFTAssocInfo *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 400);
  if ( !v1 && this )
    CFTAssocInfo::`scalar deleting destructor'(this, 1);
  return v1;
}
