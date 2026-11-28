/*
 * XREFs of ?IsProjectedView@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAH@Z @ 0x10340D30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x1009CD4F (-IsProjectedView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z.c)
 */

int __stdcall CProjectionManager::IsProjectedView(RTL_SRWLOCK *this, struct IImmersiveApplication *a2, int *a3)
{
  *a3 = CProjectingAppList::IsProjectedView(this + 9, a2) != 0;
  return 0;
}
