/*
 * XREFs of ?SetPickerEvent@CDevicesFlow@@UAGJPAX@Z @ 0x1036F370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CDevicesFlow::SetPickerEvent(CDevicesFlow *this, HANDLE hSourceHandle)
{
  unsigned int v2; // esi
  HANDLE CurrentProcess; // eax
  signed int LastError; // eax
  bool v5; // sf

  v2 = 0;
  if ( *((_DWORD *)this + 33) )
    return -2147418113;
  CurrentProcess = GetCurrentProcess();
  if ( !DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, (LPHANDLE)this + 33, 0, 0, 2u) )
  {
    LastError = GetLastError();
    v2 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v2;
}
