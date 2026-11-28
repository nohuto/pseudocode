/*
 * XREFs of ?OnMessage@HostedApplicationExperienceManager@@UAGJIIJ@Z @ 0x101BA190
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AAEJI@Z @ 0x101BB59A (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AAEJI@Z.c)
 */

int __stdcall HostedApplicationExperienceManager::OnMessage(
        HostedApplicationExperienceManager *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  if ( a2 == HostedApplicationExperienceManager::s_resetActivationTimeoutPolicyMessage )
    HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(
      (HostedApplicationExperienceManager *)((char *)this - 64),
      a3);
  return 0;
}
