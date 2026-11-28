/*
 * XREFs of _CheckDiskSpace@0 @ 0x6996D340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CheckDiskSpace()
{
  unsigned int v0; // esi
  signed int LastError; // eax
  bool v3; // sf

  v0 = 0;
  if ( !SHQueueUserWorkItem(CheckDiskSpaceThreadProc, 0, 0, 0, 0, 0, 0) )
  {
    LastError = GetLastError();
    v0 = LastError;
    v3 = LastError < 0;
    if ( LastError > 0 )
    {
      v0 = (unsigned __int16)LastError | 0x80070000;
      v3 = 1;
    }
    if ( !v3 )
      return -2147467259;
  }
  return v0;
}
