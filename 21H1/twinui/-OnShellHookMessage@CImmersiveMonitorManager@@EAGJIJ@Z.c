/*
 * XREFs of ?OnShellHookMessage@CImmersiveMonitorManager@@EAGJIJ@Z @ 0x100CB8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@_N@Z @ 0x100CB8C8 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@_N@Z.c)
 */

int __stdcall CImmersiveMonitorManager::OnShellHookMessage(CImmersiveMonitorManager *this, unsigned int a2, int a3)
{
  int result; // eax

  result = 0;
  if ( a2 == 35 )
    return CImmersiveMonitorManager::_HandleDisplayChangeMessage((char *)this - 56, 2, a3 != 0);
  return result;
}
