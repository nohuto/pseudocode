/*
 * XREFs of _WppCleanupUm@0 @ 0x69959F7F
 * Callers:
 *     _DllMain@12 @ 0x6998FDBC (_DllMain@12.c)
 * Callees:
 *     <none>
 */

int __stdcall WppCleanupUm()
{
  _DWORD *v0; // esi
  int result; // eax

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
  {
    while ( v0 )
    {
      result = v0[3] | v0[2];
      if ( *((_QWORD *)v0 + 1) )
      {
        result = EtwUnregisterTraceGuids(v0[2], v0[3]);
        v0[2] = 0;
        v0[3] = 0;
      }
      v0 = (_DWORD *)*v0;
    }
    WPP_GLOBAL_Control = &WPP_GLOBAL_Control;
  }
  return result;
}
