/*
 * XREFs of ?FileName_MakeLegal@@YGXPAG@Z @ 0x69C6F1F4
 * Callers:
 *     ?GenerateGroupName@@YGXPAG0@Z @ 0x69C6F295 (-GenerateGroupName@@YGXPAG0@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z @ 0x69C7014B (-_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z.c)
 * Callees:
 *     <none>
 */

void __cdecl FileName_MakeLegal(unsigned __int16 *a1)
{
  WCHAR *v1; // ecx
  WCHAR *i; // esi

  for ( i = v1; *i; i = CharNextW(i) )
  {
    if ( !PathIsValidCharW(*i, g_LFNGroups != 0 ? 484 : 260) )
      *i = 95;
  }
  if ( !g_LFNGroups )
    _ShortenGroupName(a1);
}
