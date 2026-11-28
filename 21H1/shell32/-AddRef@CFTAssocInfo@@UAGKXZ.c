/*
 * XREFs of ?AddRef@CFTAssocInfo@@UAGKXZ @ 0x69973AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFTAssocInfo::AddRef(CFTAssocInfo *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 400);
}
