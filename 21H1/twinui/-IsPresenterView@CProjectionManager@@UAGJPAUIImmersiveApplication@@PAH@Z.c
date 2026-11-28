/*
 * XREFs of ?IsPresenterView@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAH@Z @ 0x10105550
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z @ 0x10105160 (-GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?IsPresenterView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x1010561C (-IsPresenterView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z.c)
 */

int __stdcall CProjectionManager::IsPresenterView(CProjectionManager *this, struct IImmersiveApplication *a2, int *a3)
{
  *a3 = CProjectingAppList::IsPresenterView((CProjectionManager *)((char *)this + 36), a2);
  return 0;
}
