/*
 * XREFs of ?_ExtractIconsFromImage@@YGH_NPBGHIPAPAUHICON__@@@Z @ 0x698A59EF
 * Callers:
 *     ?ExtractIconsUsingResourceManager@@YGHPBGHHIIPAPAUHICON__@@@Z @ 0x698A5997 (-ExtractIconsUsingResourceManager@@YGHPBGHHIIPAPAUHICON__@@@Z.c)
 * Callees:
 *     ?_ExtactIconFromImage@@YGJ_NPBGHPAPAUHICON__@@@Z @ 0x698A5A5E (-_ExtactIconFromImage@@YGJ_NPBGHPAPAUHICON__@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall _ExtractIconsFromImage(unsigned int a1, const unsigned __int16 *a2, void *a3, unsigned int a4, HICON *a5)
{
  int v5; // edi
  int v6; // eax
  unsigned int v7; // esi
  unsigned int v8; // ecx
  int i; // esi
  size_t v11; // [esp-4h] [ebp-18h]
  int v12; // [esp+0h] [ebp-14h]
  HICON *v13; // [esp+4h] [ebp-10h]

  v5 = 0;
  LODWORD(v11) = 4 * (_DWORD)a2;
  memset(a3, 0, v11);
  v6 = 0;
  v7 = 0;
  do
  {
    if ( v7 >= (unsigned int)a2 )
      break;
    if ( v7 )
      v8 = HIWORD(a1);
    else
      LOBYTE(v8) = a1;
    v6 = _ExtactIconFromImage(v8, (const unsigned __int16 *)a3 + 2 * v7, v12, v13);
    if ( v6 >= 0 )
      ++v5;
    ++v7;
  }
  while ( v6 >= 0 );
  if ( v6 < 0 )
  {
    for ( i = 0; i < v5; ++i )
    {
      DestroyIcon(*((HICON *)a3 + i));
      *((_DWORD *)a3 + i) = 0;
    }
    return 0;
  }
  return v5;
}
