/*
 * XREFs of ?WaitForLsa@@YAJXZ @ 0x14003439C
 * Callers:
 *     ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x140034320 (-LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 WaitForLsa(void)
{
  unsigned int v0; // ebx
  HANDLE EventW; // rdi
  signed int LastError; // eax

  v0 = 0;
  EventW = CreateEventW(0LL, 1, 0, L"Global\\LSA_SUBSYSTEM_INITIALIZED");
  if ( EventW )
    goto LABEL_2;
  if ( GetLastError() != 183 )
    return v0;
  EventW = OpenEventW(0x100000u, 0, L"Global\\LSA_SUBSYSTEM_INITIALIZED");
  if ( EventW )
  {
LABEL_2:
    WaitForSingleObject(EventW, 0xFFFFFFFF);
    if ( EventW )
      CloseHandle(EventW);
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v0;
}
