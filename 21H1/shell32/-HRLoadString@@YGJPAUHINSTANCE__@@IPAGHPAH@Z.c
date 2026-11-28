/*
 * XREFs of ?HRLoadString@@YGJPAUHINSTANCE__@@IPAGHPAH@Z @ 0x69AAB9AB
 * Callers:
 *     ?_OnDisplayError@CInputLimiterNetAddr@@IAEJXZ @ 0x69AAB9F2 (-_OnDisplayError@CInputLimiterNetAddr@@IAEJXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __userpurge HRLoadString@<eax>(
        UINT a1@<edx>,
        WCHAR *lpBuffer,
        unsigned int a3,
        unsigned __int16 *a4,
        int a5,
        int *a6)
{
  unsigned int v6; // esi
  signed int LastError; // eax
  bool v8; // sf

  v6 = 0;
  if ( !LoadStringW(g_hinst, a1, lpBuffer, 256) )
  {
    LastError = GetLastError();
    v6 = LastError;
    v8 = LastError < 0;
    if ( LastError > 0 )
    {
      v6 = (unsigned __int16)LastError | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
      return -2147467259;
  }
  return v6;
}
