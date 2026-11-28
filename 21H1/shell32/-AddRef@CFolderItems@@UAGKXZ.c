/*
 * XREFs of ?AddRef@CFolderItems@@UAGKXZ @ 0x6996F170
 * Callers:
 *     ?AddRef@CShellExecute@@W3AGKXZ @ 0x699A8DF0 (-AddRef@CShellExecute@@W3AGKXZ.c)
 *     ?AddRef@CShellExecute@@W7AGKXZ @ 0x699A8E00 (-AddRef@CShellExecute@@W7AGKXZ.c)
 *     ?AddRef@CShellExecute@@WBA@AGKXZ @ 0x699A8E10 (-AddRef@CShellExecute@@WBA@AGKXZ.c)
 *     ?AddRef@CRatingsControl@@WBE@AGKXZ @ 0x699A8E20 (-AddRef@CRatingsControl@@WBE@AGKXZ.c)
 *     ?AddRef@CShellExecute@@WBI@AGKXZ @ 0x699A8E30 (-AddRef@CShellExecute@@WBI@AGKXZ.c)
 *     ?AddRef@CShellExecute@@WBM@AGKXZ @ 0x699A8E40 (-AddRef@CShellExecute@@WBM@AGKXZ.c)
 *     ?AddRef@CRatingsControl@@WCA@AGKXZ @ 0x699A8E50 (-AddRef@CRatingsControl@@WCA@AGKXZ.c)
 *     ?AddRef@CProgressDialog@@WM@AGKXZ @ 0x699A8E60 (-AddRef@CProgressDialog@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFolderItems::AddRef(CFolderItems *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 9);
}
