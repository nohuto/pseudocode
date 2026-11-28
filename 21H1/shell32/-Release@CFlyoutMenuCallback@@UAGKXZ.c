/*
 * XREFs of ?Release@CFlyoutMenuCallback@@UAGKXZ @ 0x69CE3630
 * Callers:
 *     ?ShowFlyout@CMenuSFToolbar@@UAEXXZ @ 0x69CE3940 (-ShowFlyout@CMenuSFToolbar@@UAEXXZ.c)
 * Callees:
 *     ??_GCFlyoutMenuCallback@@QAEPAXI@Z @ 0x69CE20B2 (--_GCFlyoutMenuCallback@@QAEPAXI@Z.c)
 */

signed __int32 __stdcall CFlyoutMenuCallback::Release(CFlyoutMenuCallback *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CFlyoutMenuCallback::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
