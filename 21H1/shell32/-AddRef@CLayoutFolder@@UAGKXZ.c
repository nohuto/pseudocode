/*
 * XREFs of ?AddRef@CLayoutFolder@@UAGKXZ @ 0x699719B0
 * Callers:
 *     ?AddRef@CSharePointView@@W7AGKXZ @ 0x699ACE80 (-AddRef@CSharePointView@@W7AGKXZ.c)
 *     ?AddRef@CLayoutFolder@@WBA@AGKXZ @ 0x699ACE90 (-AddRef@CLayoutFolder@@WBA@AGKXZ.c)
 *     ?AddRef@CLayoutFolder@@WBE@AGKXZ @ 0x699ACEA0 (-AddRef@CLayoutFolder@@WBE@AGKXZ.c)
 *     ?AddRef@CSharePointView@@WBI@AGKXZ @ 0x699ACEB0 (-AddRef@CSharePointView@@WBI@AGKXZ.c)
 *     ?AddRef@CSharePointView@@WBM@AGKXZ @ 0x699ACEC0 (-AddRef@CSharePointView@@WBM@AGKXZ.c)
 *     ?AddRef@CLayoutFolder@@WCA@AGKXZ @ 0x699ACED0 (-AddRef@CLayoutFolder@@WCA@AGKXZ.c)
 *     ?AddRef@CLayoutFolder@@WCE@AGKXZ @ 0x699ACEE0 (-AddRef@CLayoutFolder@@WCE@AGKXZ.c)
 *     ?AddRef@CHomeGroupUserFolder@@WCI@AGKXZ @ 0x699ACEF0 (-AddRef@CHomeGroupUserFolder@@WCI@AGKXZ.c)
 *     ?AddRef@CSuggestFilterWorker@@W3AGKXZ @ 0x699ADB50 (-AddRef@CSuggestFilterWorker@@W3AGKXZ.c)
 *     ?AddRef@CSharePointView@@WM@AGKXZ @ 0x699B22D0 (-AddRef@CSharePointView@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CLayoutFolder::AddRef(CLayoutFolder *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 11);
}
