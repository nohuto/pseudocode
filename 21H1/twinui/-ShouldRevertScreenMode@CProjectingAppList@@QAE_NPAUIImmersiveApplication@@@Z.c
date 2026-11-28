/*
 * XREFs of ?ShouldRevertScreenMode@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x10341370
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x1009C790 (-HandleClosingProjectionApp@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAW4CLOSE_PROJECTI.c)
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x1009CD4F (-IsProjectedView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z.c)
 */

char __thiscall CProjectingAppList::ShouldRevertScreenMode(RTL_SRWLOCK *this, struct IImmersiveApplication *a2)
{
  RTL_SRWLOCK *v3; // esi
  char v4; // bl
  char IsProjectedView; // [esp+13h] [ebp-1h]

  v3 = this + 4;
  IsProjectedView = CProjectingAppList::IsProjectedView(this, a2);
  AcquireSRWLockShared(v3);
  if ( !LOBYTE(this[5].Ptr) || (v4 = 1, this[1].Ptr != (PVOID)1) || !IsProjectedView )
    v4 = 0;
  if ( this != (RTL_SRWLOCK *)-16 )
    ReleaseSRWLockShared(this + 4);
  return v4;
}
