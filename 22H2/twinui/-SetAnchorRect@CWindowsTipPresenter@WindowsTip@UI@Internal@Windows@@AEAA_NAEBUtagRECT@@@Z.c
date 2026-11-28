/*
 * XREFs of ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803B8248
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803B5D08 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803BA5F8 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        const struct tagRECT *a2)
{
  RTL_SRWLOCK *v4; // rdi
  bool v5; // bl

  v4 = (RTL_SRWLOCK *)((char *)this + 368);
  AcquireSRWLockExclusive((PSRWLOCK)this + 46);
  v5 = !EqualRect(a2, (const RECT *)((char *)this + 344)) && CopyRect((LPRECT)((char *)this + 344), a2);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return v5;
}
