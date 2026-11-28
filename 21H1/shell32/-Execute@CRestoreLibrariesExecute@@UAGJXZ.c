/*
 * XREFs of ?Execute@CRestoreLibrariesExecute@@UAGJXZ @ 0x69AEF2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CRestoreLibrariesExecute::Execute(CRestoreLibrariesExecute *this)
{
  unsigned int v1; // esi
  signed int LastError; // eax
  bool v3; // sf

  v1 = 0;
  if ( !SHCreateThread(CRestoreLibrariesExecute::s_RestoreLibraries, 0, 8u, 0) )
  {
    LastError = GetLastError();
    v1 = LastError;
    v3 = LastError < 0;
    if ( LastError > 0 )
    {
      v1 = (unsigned __int16)LastError | 0x80070000;
      v3 = 1;
    }
    if ( !v3 )
      return -2147467259;
  }
  return v1;
}
