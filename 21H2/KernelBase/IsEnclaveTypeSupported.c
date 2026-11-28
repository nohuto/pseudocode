/*
 * XREFs of IsEnclaveTypeSupported @ 0x180082150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsEnclaveTypeSupported(DWORD flEnclaveType)
{
  DWORD v1; // ecx
  DWORD v2; // ecx
  int v3; // eax

  v1 = flEnclaveType - 1;
  if ( !v1 )
  {
    v3 = MEMORY[0x7FFE036C] >> 1;
    return v3 & 1;
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    v3 = MEMORY[0x7FFE036C] >> 2;
    return v3 & 1;
  }
  if ( v2 == 14 )
  {
    v3 = MEMORY[0x7FFE036C] >> 8;
    return v3 & 1;
  }
  return 0;
}
