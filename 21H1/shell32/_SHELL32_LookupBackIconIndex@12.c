/*
 * XREFs of _SHELL32_LookupBackIconIndex@12 @ 0x69920060
 * Callers:
 *     <none>
 * Callees:
 *     ?LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z @ 0x699200D0 (-LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z.c)
 */

int __stdcall SHELL32_LookupBackIconIndex(unsigned __int16 *a1, int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v3; // eax
  int v4; // edi
  CIconCache *v5; // ecx
  _RTL_CRITICAL_SECTION *v6; // eax
  _DWORD *v8; // esi

  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v3);
  v4 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v8 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v8 == GetCurrentThreadId()) )
  {
    if ( g_pIconCache )
      v4 = CIconCache::LookupBackIconIndex(v5, a1, a2, a3);
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v6);
  return v4;
}
