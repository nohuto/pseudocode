/*
 * XREFs of ?HRLoadString@@YGJPAUHINSTANCE__@@IPAGH@Z @ 0x69B1DB68
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AAEJXZ @ 0x69B248EE (-_EnsureStatusView@COperationStatusService@@AAEJXZ.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z @ 0x69B2C115 (-_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __userpurge HRLoadString@<eax>(
        UINT a1@<edx>,
        WCHAR *lpBuffer,
        unsigned int a3,
        unsigned __int16 *a4,
        int a5)
{
  unsigned int v5; // esi
  signed int LastError; // eax
  bool v7; // sf

  v5 = 0;
  if ( !LoadStringW(g_hinst, a1, lpBuffer, 260) )
  {
    LastError = GetLastError();
    v5 = LastError;
    v7 = LastError < 0;
    if ( LastError > 0 )
    {
      v5 = (unsigned __int16)LastError | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      return -2147467259;
  }
  return v5;
}
