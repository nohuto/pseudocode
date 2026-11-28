/*
 * XREFs of DSA_Destroy @ 0x1801CF5E4
 * Callers:
 *     DSA_DestroyCallback @ 0x1801CF6C0 (DSA_DestroyCallback.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  signed int v1; // ebx
  HANDLE v4; // rax
  HANDLE ProcessHeap; // rax
  signed int LastError; // eax
  signed int v7; // ecx

  v1 = 0;
  if ( !hdsa )
    return 1;
  if ( !*((_QWORD *)hdsa + 1) || (v4 = GetProcessHeap(), HeapFree(v4, 0, *((LPVOID *)hdsa + 1))) )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, hdsa) )
    {
      LastError = GetLastError();
      v7 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v7 = LastError;
      if ( v7 >= 0 )
        v7 = -2147467259;
      v1 = v7;
    }
    return v1 >= 0;
  }
  else
  {
    GetLastError();
    return 0;
  }
}
