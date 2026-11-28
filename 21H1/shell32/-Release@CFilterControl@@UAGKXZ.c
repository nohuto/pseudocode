/*
 * XREFs of ?Release@CFilterControl@@UAGKXZ @ 0x69A53440
 * Callers:
 *     ?Release@CFilterControl@@W3AGKXZ @ 0x699A9B90 (-Release@CFilterControl@@W3AGKXZ.c)
 *     ?Release@CFilterControl@@W7AGKXZ @ 0x699A9BA0 (-Release@CFilterControl@@W7AGKXZ.c)
 *     _CFilterControl_CreateInstance@12 @ 0x69A54BC0 (_CFilterControl_CreateInstance@12.c)
 * Callees:
 *     ??_GCFilterControl@@EAEPAXI@Z @ 0x69A52B29 (--_GCFilterControl@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CFilterControl::Release(CFilterControl *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CFilterControl::`scalar deleting destructor'(this, 1);
  return v1;
}
