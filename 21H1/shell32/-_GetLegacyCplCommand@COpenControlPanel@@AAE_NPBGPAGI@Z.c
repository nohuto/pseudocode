/*
 * XREFs of ?_GetLegacyCplCommand@COpenControlPanel@@AAE_NPBGPAGI@Z @ 0x69AF18AF
 * Callers:
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AAEJPBGPAGI_NPA_N3@Z @ 0x698A5412 (-_GetPathWithLegacyCheck@COpenControlPanel@@AAEJPBGPAGI_NPA_N3@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

char __userpurge COpenControlPanel::_GetLegacyCplCommand@<al>(
        va_list a1@<edi>,
        LPCWCH lpString1,
        unsigned __int16 *a3,
        unsigned int a4)
{
  char v5; // bl
  int v6; // esi

  v5 = 0;
  v6 = 0;
  while ( CompareStringOrdinal(lpString1, -1, (&off_69827768)[2 * v6], -1, 1) != 2 )
  {
    if ( (unsigned int)++v6 >= 0xB )
      return v5;
  }
  if ( StringCchPrintfW(
         a1,
         a3,
         260,
         L"%%SystemRoot%%\\system32\\rundll32.exe %%SystemRoot%%\\system32\\shell32.dll,Control_RunDLL %s",
         off_6982776C[2 * v6]) >= 0 )
    return 1;
  return v5;
}
