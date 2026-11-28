/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a151b693e216d2190949a7681dbdc32e___::Run @ 0x103F7940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HHOOK __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a151b693e216d2190949a7681dbdc32e___::Run(int a1)
{
  HHOOK result; // eax
  HHOOK v2; // esi
  DWORD dwindex; // [esp+4h] [ebp-4h] BYREF

  result = SetWindowsHookExW(13, HostAppEnvironment::s_LowLevelKeyboardProc, (HINSTANCE)&_ImageBase, 0);
  v2 = result;
  if ( result )
  {
    CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, (LPHANDLE)(*(_DWORD *)(a1 + 12) + 12), &dwindex);
    return (HHOOK)UnhookWindowsHookEx(v2);
  }
  return result;
}
