/*
 * XREFs of ??$?4VOneShotTimer@@@?$ComPtr@UIOneShotTimer@@@WRL@Microsoft@@QAEAAV012@$$QAV?$ComPtr@VOneShotTimer@@@12@@Z @ 0x103BA219
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UAGJXZ @ 0x103BA830 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IOneShotTimer>::operator=<OneShotTimer>(int *this, int *a2)
{
  int v3; // edx
  int v4; // eax

  v3 = *a2;
  *a2 = 0;
  v4 = *this;
  *this = v3;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return this;
}
