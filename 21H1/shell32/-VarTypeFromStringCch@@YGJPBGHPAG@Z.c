/*
 * XREFs of ?VarTypeFromStringCch@@YGJPBGHPAG@Z @ 0x69C4EDC1
 * Callers:
 *     ?SetType@COpenMetadataProp@@QAEXPBG@Z @ 0x69C4ECEF (-SetType@COpenMetadataProp@@QAEXPBG@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge VarTypeFromStringCch@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        int a4,
        unsigned __int16 *a5)
{
  int v6; // edi
  int v7; // esi

  v6 = -2147467259;
  v7 = 0;
  while ( a1 != lstrlenW((&lpString)[2 * v7]) || StrCmpNW(a2, (&lpString)[2 * v7], a1) )
  {
    if ( (unsigned int)++v7 >= 0x13 )
      return v6;
  }
  v6 = 0;
  *a3 = word_6982A24C[4 * v7];
  return v6;
}
