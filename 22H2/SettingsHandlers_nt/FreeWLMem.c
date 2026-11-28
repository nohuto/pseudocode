/*
 * XREFs of FreeWLMem @ 0x180224D5C
 * Callers:
 *     ConvertNonHexKeyToBuffer @ 0x180224958 (ConvertNonHexKeyToBuffer.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall FreeWLMem(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rcx
  BOOL result; // eax

  ProcessHeap = GetProcessHeap();
  result = 0;
  if ( ProcessHeap )
    return HeapFree(ProcessHeap, 0, lpMem);
  return result;
}
