/*
 * XREFs of _CheckStagingArea@0 @ 0x6996C400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CheckStagingArea()
{
  signed int v0; // esi
  signed int LastError; // eax

  v0 = 0;
  if ( !SHCreateThread(CCDBurn::_NotifyThreadProc, 0, 8u, 0) )
  {
    LastError = GetLastError();
    v0 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v0;
}
