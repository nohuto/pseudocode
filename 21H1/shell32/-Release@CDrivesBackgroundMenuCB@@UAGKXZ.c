/*
 * XREFs of ?Release@CDrivesBackgroundMenuCB@@UAGKXZ @ 0x69ADBC00
 * Callers:
 *     ?Release@CDrivesBackgroundMenuCB@@W3AGKXZ @ 0x699AC350 (-Release@CDrivesBackgroundMenuCB@@W3AGKXZ.c)
 * Callees:
 *     ??_GCDrivesBackgroundMenuCB@@EAEPAXI@Z @ 0x69AD9CCD (--_GCDrivesBackgroundMenuCB@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CDrivesBackgroundMenuCB::Release(CDrivesBackgroundMenuCB *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CDrivesBackgroundMenuCB::`scalar deleting destructor'(this, 1);
  return v1;
}
