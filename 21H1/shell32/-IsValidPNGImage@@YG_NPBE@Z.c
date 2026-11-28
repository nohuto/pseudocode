/*
 * XREFs of ?IsValidPNGImage@@YG_NPBE@Z @ 0x69CF66C0
 * Callers:
 *     ?ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z @ 0x69CF67AE (-ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z.c)
 *     ?ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z @ 0x69CF6B5B (-ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall IsValidPNGImage(_BYTE *this)
{
  bool result; // al
  unsigned int v3; // esi
  char v4; // dl
  char v5; // cl

  result = 1;
  v3 = 0;
  do
  {
    if ( v3 >= 4 )
      break;
    v4 = this[v3 + 12];
    v5 = byte_6989F220[v3++];
    result = v4 == v5;
  }
  while ( v4 == v5 );
  return result;
}
