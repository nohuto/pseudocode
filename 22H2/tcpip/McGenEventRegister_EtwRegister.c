/*
 * XREFs of McGenEventRegister_EtwRegister @ 0x1C00EDB6C
 * Callers:
 *     TcpipStartTrace @ 0x1C022A3C0 (TcpipStartTrace.c)
 *     EQoSStartModules @ 0x1C025C908 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventRegister_EtwRegister(const GUID *a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  NTSTATUS result; // eax

  result = 0;
  if ( !*a4 )
    return EtwRegister(a1, McGenControlCallbackV2, a3, a4);
  return result;
}
