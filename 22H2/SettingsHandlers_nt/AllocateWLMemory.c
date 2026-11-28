/*
 * XREFs of AllocateWLMemory @ 0x180224D9C
 * Callers:
 *     ConvertNonHexKeyToBuffer @ 0x180224958 (ConvertNonHexKeyToBuffer.c)
 * Callees:
 *     AllocWLMem @ 0x180224CE0 (AllocWLMem.c)
 */

__int64 __fastcall AllocateWLMemory(SIZE_T a1, _QWORD *a2)
{
  DWORD LastError; // ebx
  LPVOID v4; // rdi

  LastError = 0;
  v4 = AllocWLMem(a1);
  if ( !v4 )
    LastError = GetLastError();
  *a2 = v4;
  return LastError;
}
