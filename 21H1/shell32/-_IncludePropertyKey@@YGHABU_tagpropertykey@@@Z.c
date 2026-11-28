/*
 * XREFs of ?_IncludePropertyKey@@YGHABU_tagpropertykey@@@Z @ 0x69B43A07
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AAEJXZ @ 0x69B435D3 (-_GetFilterResults@CSuggestFilterWorker@@AAEJXZ.c)
 * Callees:
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 */

int __thiscall _IncludePropertyKey(void *this)
{
  int v2; // esi
  unsigned int i; // edi
  PROPERTYKEY *v4; // edx

  v2 = 1;
  for ( i = 0; i < 4; ++i )
  {
    if ( !v2 )
      break;
    v4 = off_69827C00[i];
    v2 = operator==(this, v4) == 0 ? v2 : 0;
  }
  return v2;
}
