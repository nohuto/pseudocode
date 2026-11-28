/*
 * XREFs of ?_Locinfo_ctor@_Locinfo@std@@SAXPAV12@PBD@Z @ 0x1012725D
 * Callers:
 *     ??0_Locinfo@std@@QAE@PBD@Z @ 0x1024F47C (--0_Locinfo@std@@QAE@PBD@Z.c)
 * Callees:
 *     ??4?$_Yarn@D@std@@QAEAAV01@PBD@Z @ 0x101270A8 (--4-$_Yarn@D@std@@QAEAAV01@PBD@Z.c)
 */

void __cdecl std::_Locinfo::_Locinfo_ctor(void **a1, char *Locale)
{
  char *v2; // eax
  char *v3; // eax

  v2 = _setlocale(0, 0);
  if ( !v2 )
    v2 = (char *)&byte_10036687;
  std::_Yarn<char>::operator=(a1 + 9, (int)a1, v2);
  if ( !Locale || (v3 = _setlocale(0, Locale)) == 0 )
    v3 = "*";
  std::_Yarn<char>::operator=(a1 + 11, (int)a1, v3);
}
