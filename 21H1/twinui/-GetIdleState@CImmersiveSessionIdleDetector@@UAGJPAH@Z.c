/*
 * XREFs of ?GetIdleState@CImmersiveSessionIdleDetector@@UAGJPAH@Z @ 0x100AE400
 * Callers:
 *     ?RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AAEJXZ @ 0x100F8BA5 (-RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AAEJXZ.c)
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x101077C0 (-SubscribeToServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveSessionIdleDetector::GetIdleState(CImmersiveSessionIdleDetector *this, int *a2)
{
  *a2 = *((unsigned __int8 *)this + 16);
  return 0;
}
