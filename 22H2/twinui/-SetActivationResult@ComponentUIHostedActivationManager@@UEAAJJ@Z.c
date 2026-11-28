/*
 * XREFs of ?SetActivationResult@ComponentUIHostedActivationManager@@UEAAJJ@Z @ 0x1800A17C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedActivationManager::SetActivationResult(
        ComponentUIHostedActivationManager *this,
        int a2)
{
  *((_DWORD *)this + 28) = a2;
  return 0LL;
}
