/*
 * XREFs of GetNamedPipeClientComputerNameW @ 0x180071E00
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     GetNamedPipeAttribute @ 0x180071E60 (GetNamedPipeAttribute.c)
 */

BOOL __stdcall GetNamedPipeClientComputerNameW(HANDLE Pipe, LPWSTR ClientComputerName, ULONG ClientComputerNameLength)
{
  int NamedPipeAttribute; // ebx
  __int64 v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = ClientComputerNameLength;
  NamedPipeAttribute = GetNamedPipeAttribute(Pipe, (__int64)&v5);
  if ( !NamedPipeAttribute && GetLastError() == 1168 )
    RtlSetLastWin32Error(0xE5u);
  return NamedPipeAttribute;
}
