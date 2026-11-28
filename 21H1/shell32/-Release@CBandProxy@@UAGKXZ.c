/*
 * XREFs of ?Release@CBandProxy@@UAGKXZ @ 0x698EDBA0
 * Callers:
 *     _CBandProxy_CreateInstance@12 @ 0x698EDB30 (_CBandProxy_CreateInstance@12.c)
 *     ?Release@CBandProxy@@W3AGKXZ @ 0x699AD720 (-Release@CBandProxy@@W3AGKXZ.c)
 *     ?Release@CBandProxy@@WM@AGKXZ @ 0x699AD730 (-Release@CBandProxy@@WM@AGKXZ.c)
 * Callees:
 *     ??_GCBandProxy@@EAEPAXI@Z @ 0x698EDBEE (--_GCBandProxy@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CBandProxy::Release(CBandProxy *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBandProxy::`scalar deleting destructor'(this, 1);
  return v1;
}
