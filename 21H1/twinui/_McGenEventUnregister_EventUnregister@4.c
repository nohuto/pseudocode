/*
 * XREFs of _McGenEventUnregister_EventUnregister@4 @ 0x100A15F5
 * Callers:
 *     _DllMain@12 @ 0x1012AC44 (_DllMain@12.c)
 * Callees:
 *     <none>
 */

ULONG __thiscall McGenEventUnregister_EventUnregister(int this)
{
  ULONG result; // eax

  if ( !*(_QWORD *)this )
    return 0;
  result = EventUnregister(*(_QWORD *)this);
  *(_DWORD *)this = 0;
  *(_DWORD *)(this + 4) = 0;
  return result;
}
