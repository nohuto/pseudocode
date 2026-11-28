/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceDispatcher@@UAGJPAUIServiceProvider@@@Z @ 0x1019E8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@CShellExperienceDispatcher@@UAGJXZ @ 0x100EBED0 (-Close@CShellExperienceDispatcher@@UAGJXZ.c)
 */

int __stdcall CShellExperienceDispatcher::UnsubscribeFromServices(RTL_SRWLOCK *this, struct IServiceProvider *a2)
{
  CShellExperienceDispatcher::Close(this + 12);
  return 0;
}
