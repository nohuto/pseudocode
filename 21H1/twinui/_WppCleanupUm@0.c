/*
 * XREFs of _WppCleanupUm@0 @ 0x100A0E83
 * Callers:
 *     _DllMain@12 @ 0x1012AC44 (_DllMain@12.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall WppCleanupUm()
{
  PVOID v0; // esi
  ULONG result; // eax

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    while ( v0 )
    {
      result = *((_DWORD *)v0 + 3) | *((_DWORD *)v0 + 2);
      if ( *((_QWORD *)v0 + 1) )
      {
        result = UnregisterTraceGuids(*((_QWORD *)v0 + 1));
        *((_DWORD *)v0 + 2) = 0;
        *((_DWORD *)v0 + 3) = 0;
      }
      v0 = *(PVOID *)v0;
    }
    WPP_GLOBAL_Control = &WPP_GLOBAL_Control;
  }
  return result;
}
