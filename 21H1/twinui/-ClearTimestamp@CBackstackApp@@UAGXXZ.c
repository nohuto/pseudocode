/*
 * XREFs of ?ClearTimestamp@CBackstackApp@@UAGXXZ @ 0x10105500
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z @ 0x10105160 (-GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z @ 0x100C98CF (-SetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z.c)
 */

void __stdcall CBackstackApp::ClearTimestamp(CBackstackApp *this)
{
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  BackstackHelpers::SetBackstackTimestampForApp(*((_DWORD *)this + 3), (int *)this + 4);
}
