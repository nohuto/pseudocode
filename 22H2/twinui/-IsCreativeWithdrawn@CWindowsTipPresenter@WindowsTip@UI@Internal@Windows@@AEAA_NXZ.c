/*
 * XREFs of ?IsCreativeWithdrawn@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ @ 0x1803B5500
 * Callers:
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803BA5F8 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
char __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsCreativeWithdrawn(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  char v3; // bl

  v2 = this + 46;
  AcquireSRWLockShared(this + 46);
  v3 = BYTE5(this[42].Ptr);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v3;
}
