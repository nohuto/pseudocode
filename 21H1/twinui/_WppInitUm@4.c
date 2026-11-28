/*
 * XREFs of _WppInitUm@4 @ 0x100AB83F
 * Callers:
 *     _DllMain@12 @ 0x1012AC44 (_DllMain@12.c)
 * Callees:
 *     <none>
 */

ULONG WppInitUm()
{
  ULONG64 *v0; // esi
  const GUID **v1; // edi
  const GUID *v2; // ecx
  ULONG result; // eax
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [esp+8h] [ebp-8h] BYREF

  v0 = (ULONG64 *)WPP_GLOBAL_Control;
  v1 = (const GUID **)&WPP_REGISTRATION_GUIDS;
  while ( v0 )
  {
    v2 = *v1;
    TraceGuidReg.RegHandle = 0;
    ++v1;
    TraceGuidReg.Guid = v2;
    *((_DWORD *)v0 + 8) = v2;
    result = RegisterTraceGuidsW(WppControlCallback, v0, v2, 1u, &TraceGuidReg, 0, 0, v0 + 1);
    v0 = *(ULONG64 **)v0;
  }
  return result;
}
