/*
 * XREFs of ?IsTextUTF8@@YGHPBGK@Z @ 0x69CAEDD5
 * Callers:
 *     ?PrepareStringForDisplayUTF8W@@YGJPBGPAGPAKHI@Z @ 0x69CAEE58 (-PrepareStringForDisplayUTF8W@@YGJPBGPAGPAKHI@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall IsTextUTF8(unsigned __int16 *a1, int a2)
{
  int v2; // edi
  int v3; // esi
  int v4; // ebx
  unsigned __int16 v5; // dx
  int v6; // ebx
  int v8; // [esp+10h] [ebp-4h]

  v2 = 0;
  v3 = a2;
  v4 = 0;
  v8 = 0;
  if ( !a1 || !*a1 || !a2 )
    return 0;
  do
  {
    v5 = *a1;
    --v3;
    if ( !*a1 )
      break;
    if ( v5 > 0xFFu )
      return 0;
    if ( (v5 & 0xC0) == 0xC0 )
    {
      v6 = 0;
      do
      {
        if ( (a1[++v2] & 0xC0) == 0x80 )
          ++v6;
        LOBYTE(v5) = 2 * (v5 & 0x7F);
      }
      while ( (v5 & 0xC0) == 0xC0 );
      if ( v2 == v6 )
      {
        v4 = 1;
        v8 = 1;
      }
      else
      {
        v4 = v8;
      }
      a1 += v2;
      v2 = 0;
    }
    ++a1;
  }
  while ( v3 );
  return v4;
}
