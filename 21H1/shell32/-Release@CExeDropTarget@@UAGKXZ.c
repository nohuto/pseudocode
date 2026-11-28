/*
 * XREFs of ?Release@CExeDropTarget@@UAGKXZ @ 0x69B5FC70
 * Callers:
 *     ?Release@CExeDropTarget@@W3AGKXZ @ 0x699AE460 (-Release@CExeDropTarget@@W3AGKXZ.c)
 *     ?Release@CExeDropTarget@@W7AGKXZ @ 0x699AE470 (-Release@CExeDropTarget@@W7AGKXZ.c)
 *     _CExeDropTarget_CreateInstance@12 @ 0x69B60360 (_CExeDropTarget_CreateInstance@12.c)
 * Callees:
 *     ??_GCExeDropTarget@@EAEPAXI@Z @ 0x69B5F8A3 (--_GCExeDropTarget@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CExeDropTarget::Release(CExeDropTarget *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CExeDropTarget::`scalar deleting destructor'(this, 1);
  return v1;
}
