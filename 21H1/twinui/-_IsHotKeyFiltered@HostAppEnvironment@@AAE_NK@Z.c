/*
 * XREFs of ?_IsHotKeyFiltered@HostAppEnvironment@@AAE_NK@Z @ 0x103F7A4E
 * Callers:
 *     ?_LowLevelKeyboardProc@HostAppEnvironment@@AAEJHIJ@Z @ 0x103F7A7B (-_LowLevelKeyboardProc@HostAppEnvironment@@AAEJHIJ@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall HostAppEnvironment::_IsHotKeyFiltered(HostAppEnvironment *this, unsigned int a2)
{
  GUID *v2; // eax

  if ( a2 - 49 > 8 )
  {
    v2 = (GUID *)&HostAppEnvironment::s_WinHotkeys;
    while ( v2->Data1 != a2 )
    {
      v2 = (GUID *)((char *)v2 + 4);
      if ( v2 == &_GUID_53eadd15_d8b4_4b89_9d35_c1c7a7718960 )
        return 0;
    }
  }
  return 1;
}
