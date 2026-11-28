/*
 * XREFs of ?Register@CAppCrusher@@UAGJPAUIImmersiveAppCrusherNotification@@PAK@Z @ 0x100F8620
 * Callers:
 *     ?SubscribeToServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z @ 0x100F5CE0 (-SubscribeToServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?RegisterAppCrusherNotification@CPlaybackManager@@AAEJPAUIServiceProvider@@@Z @ 0x100F85A9 (-RegisterAppCrusherNotification@CPlaybackManager@@AAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 */

IUnknown *__stdcall CAppCrusher::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 24, a2, a3);
}
