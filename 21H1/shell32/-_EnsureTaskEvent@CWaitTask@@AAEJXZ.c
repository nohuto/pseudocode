/*
 * XREFs of ?_EnsureTaskEvent@CWaitTask@@AAEJXZ @ 0x69AB48C9
 * Callers:
 *     ?Initialize@CWaitTask@@QAEJPAXKPBQAXPAPAXPAK@Z @ 0x69AB392F (-Initialize@CWaitTask@@QAEJPAXKPBQAXPAPAXPAK@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CWaitTask::_EnsureTaskEvent(HANDLE *this)
{
  unsigned int v2; // esi
  HANDLE EventW; // eax
  signed int LastError; // eax
  bool v5; // sf

  v2 = 0;
  if ( this[76] )
  {
    EventW = (HANDLE)ResetEvent(this[76]);
  }
  else
  {
    EventW = CreateEventW(0, 1, 0, 0);
    this[76] = EventW;
  }
  if ( !EventW )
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
