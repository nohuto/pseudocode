/*
 * XREFs of ?OnMessage@CImmersiveMonitorManager@@EAGJIIJ@Z @ 0x100CAF60
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@_N@Z @ 0x100CB8C8 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@_N@Z.c)
 */

int __stdcall CImmersiveMonitorManager::OnMessage(
        CImmersiveMonitorManager *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  int result; // eax

  result = 0;
  if ( a3 == 47 && a2 == 26 )
    return CImmersiveMonitorManager::_HandleDisplayChangeMessage((char *)this - 60, 1, 0);
  return result;
}
