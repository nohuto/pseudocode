/*
 * XREFs of ?PerformDelayedInitialization@CRawInputProvider@@UAGJXZ @ 0x10124860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CRawInputProvider::PerformDelayedInitialization(CRawInputProvider *this)
{
  unsigned int v1; // edi
  int v2; // eax
  signed int LastError; // eax
  bool v5; // sf

  v1 = 0;
  v2 = SHCreateWorkerWindowW(CRawInputProvider::s_WndProc, -3, 0, 0, 0, (char *)this - 12);
  *((_DWORD *)this + 22) = v2;
  if ( !v2 )
  {
    LastError = GetLastError();
    v1 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v1 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v1;
}
