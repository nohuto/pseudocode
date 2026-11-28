/*
 * XREFs of ?IsPNGImage@@YG_NPBE@Z @ 0x69CF6693
 * Callers:
 *     ?ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z @ 0x69CF67AE (-ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z.c)
 *     ?ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z @ 0x69CF6B5B (-ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall IsPNGImage(_BYTE *this)
{
  unsigned int v1; // esi
  bool result; // al
  int v3; // edi
  char v4; // dl
  char v5; // cl

  v1 = 0;
  result = 1;
  v3 = this - byte_6989F224;
  do
  {
    if ( v1 >= 8 )
      break;
    v4 = byte_6989F224[v3 + v1];
    v5 = byte_6989F224[v1++];
    result = v4 == v5;
  }
  while ( v4 == v5 );
  return result;
}
