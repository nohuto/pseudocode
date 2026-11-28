/*
 * XREFs of ?s_LowLevelKeyboardProc@HostAppEnvironment@@SGJHIJ@Z @ 0x103F7CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@HostAppEnvironment@@SGAAV1@XZ @ 0x103F5AC2 (-GetInstance@HostAppEnvironment@@SGAAV1@XZ.c)
 */

int __userpurge HostAppEnvironment::s_LowLevelKeyboardProc@<eax>(int a1, WPARAM a2, LPARAM a3)
{
  HostAppEnvironment *v3; // ecx

  HostAppEnvironment::GetInstance();
  return HostAppEnvironment::_LowLevelKeyboardProc(v3, a1, a2);
}
