/*
 * XREFs of McGenEventUnregister_EtwUnregister @ 0x1C00EDB98
 * Callers:
 *     TcpipStartTrace @ 0x1C022A3C0 (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x1C022A414 (TcpipStopTrace.c)
 *     EQoSStopModules @ 0x1C022AFCC (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025C908 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventUnregister_EtwUnregister(REGHANDLE *a1)
{
  REGHANDLE v2; // rcx
  NTSTATUS result; // eax

  v2 = *a1;
  if ( !v2 )
    return 0;
  result = EtwUnregister(v2);
  *a1 = 0LL;
  return result;
}
