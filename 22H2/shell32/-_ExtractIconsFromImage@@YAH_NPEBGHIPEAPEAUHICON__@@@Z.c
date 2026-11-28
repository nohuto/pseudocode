/*
 * XREFs of ?_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z @ 0x180018370
 * Callers:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1800182E0 (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x180018418 (-_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall _ExtractIconsFromImage(
        bool a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        HICON *a5)
{
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rdi
  unsigned __int64 v12; // rcx
  __int64 v14; // rdi
  __int64 v15; // rbx

  v9 = 0;
  memset_0(a5, 0, 8LL * a4);
  v10 = 0;
  v11 = 0LL;
  do
  {
    if ( (unsigned int)v11 >= a4 )
      break;
    if ( (_DWORD)v11 )
      v12 = (unsigned __int64)a3 >> 16;
    else
      LOWORD(v12) = a3;
    v10 = _ExtactIconFromImage(a1, a2, (unsigned __int16)v12, &a5[v11]);
    if ( v10 >= 0 )
      ++v9;
    v11 = (unsigned int)(v11 + 1);
  }
  while ( v10 >= 0 );
  if ( v10 < 0 )
  {
    v14 = v9;
    if ( v9 > 0 )
    {
      v15 = 0LL;
      do
      {
        DestroyIcon(a5[v15]);
        a5[v15++] = 0LL;
      }
      while ( v15 < v14 );
    }
    return 0;
  }
  return (unsigned int)v9;
}
