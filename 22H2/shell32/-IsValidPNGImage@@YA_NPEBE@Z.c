/*
 * XREFs of ?IsValidPNGImage@@YA_NPEBE@Z @ 0x180586CFC
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x180586E28 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x180587240 (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsValidPNGImage(const unsigned __int8 *a1)
{
  bool v1; // r9
  __int64 v2; // r8
  unsigned __int8 v3; // dl
  __int64 v4; // rax

  v1 = 1;
  v2 = 0LL;
  do
  {
    if ( (unsigned int)v2 >= 4 )
      break;
    v3 = a1[v2 + 12];
    v4 = (unsigned int)v2;
    v2 = (unsigned int)(v2 + 1);
    v1 = v3 == (unsigned __int8)aIhdr[v4];
  }
  while ( v3 == aIhdr[v4] );
  return v1;
}
