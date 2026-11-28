/*
 * XREFs of ?OnActivationEnd@ComponentUIHostedActivationManager@@UAGJJK@Z @ 0x103155A0
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeFireAppReady@ComponentUIHostedActivationManager@@AAEXXZ @ 0x1031549B (-MaybeFireAppReady@ComponentUIHostedActivationManager@@AAEXXZ.c)
 */

int __stdcall ComponentUIHostedActivationManager::OnActivationEnd(
        ComponentUIHostedActivationManager *this,
        int a2,
        unsigned int a3)
{
  *((_DWORD *)this + 18) = a2;
  *((_BYTE *)this + 92) = 1;
  ComponentUIHostedActivationManager::MaybeFireAppReady((ComponentUIHostedActivationManager *)((char *)this - 24));
  return 0;
}
