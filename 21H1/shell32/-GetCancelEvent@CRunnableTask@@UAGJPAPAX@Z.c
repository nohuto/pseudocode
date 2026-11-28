/*
 * XREFs of ?GetCancelEvent@CRunnableTask@@UAGJPAPAX@Z @ 0x69A732B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CRunnableTask::GetCancelEvent(CRunnableTask *this, LPHANDLE lpTargetHandle)
{
  unsigned int v2; // esi
  volatile __int32 *v3; // edi
  HANDLE EventW; // eax
  signed int LastError; // eax
  bool v6; // sf
  HANDLE CurrentProcess; // eax
  signed int v8; // eax
  bool v9; // sf
  void *v11; // [esp-4h] [ebp-14h]
  int v12; // [esp+Ch] [ebp-4h]

  *lpTargetHandle = 0;
  v2 = 0;
  v3 = (volatile __int32 *)((char *)this + 20);
  if ( !*((_DWORD *)this + 5) )
  {
    v12 = *((_DWORD *)this + 6);
    EventW = CreateEventW(0, 1, v12, 0);
    if ( EventW )
    {
      _InterlockedExchange(v3, (__int32)EventW);
      if ( v12 != *((_DWORD *)this + 6) )
      {
        v11 = (void *)*v3;
        if ( *((_DWORD *)this + 6) )
          SetEvent(v11);
        else
          ResetEvent(v11);
      }
    }
    else
    {
      LastError = GetLastError();
      v2 = LastError;
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        v2 = -2147467259;
    }
  }
  if ( *v3 )
  {
    CurrentProcess = GetCurrentProcess();
    if ( DuplicateHandle(CurrentProcess, *(HANDLE *)v3, CurrentProcess, lpTargetHandle, 0, 0, 2u) )
    {
      return 0;
    }
    else
    {
      v8 = GetLastError();
      v2 = v8;
      v9 = v8 < 0;
      if ( v8 > 0 )
      {
        v2 = (unsigned __int16)v8 | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
        return -2147467259;
    }
  }
  return v2;
}
