/*
 * XREFs of ?ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1803469C0
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x18000F1B0 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000FA90 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 */

char __fastcall CProjectingAppList::ShouldRevertScreenMode(RTL_SRWLOCK *this, struct IImmersiveApplication *a2)
{
  RTL_SRWLOCK *v3; // rbx
  bool IsProjectedView; // bp
  char v5; // di

  v3 = this + 4;
  IsProjectedView = CProjectingAppList::IsProjectedView(this, a2);
  AcquireSRWLockShared(v3);
  if ( !LOBYTE(this[5].Ptr) || (v5 = 1, this[1].Ptr != (PVOID)1) || !IsProjectedView )
    v5 = 0;
  if ( this != (RTL_SRWLOCK *)-32LL )
    ReleaseSRWLockShared(this + 4);
  return v5;
}
