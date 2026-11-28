/*
 * XREFs of SHELL32_753 @ 0x18006B610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SHELL32_753()
{
  unsigned int v0; // ebx
  signed int LastError; // eax

  v0 = 0;
  if ( !SHCreateThread(sub_1800D9A90, 0LL, 8u, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v0;
}
