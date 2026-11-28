/*
 * XREFs of ?GetValidSubstitute@@YGGPBG0@Z @ 0x69C9BB4B
 * Callers:
 *     ?CheckCharsAndReplaceIfNecessary@@YGJPAUIItemNameLimits@@PAG@Z @ 0x69C9B7F4 (-CheckCharsAndReplaceIfNecessary@@YGJPAUIItemNameLimits@@PAG@Z.c)
 * Callees:
 *     ?IsValidChar@@YGHGPBG0@Z @ 0x69C9BC07 (-IsValidChar@@YGHGPBG0@Z.c)
 */

unsigned __int16 __fastcall GetValidSubstitute(int a1, const WCHAR *a2)
{
  int v3; // esi
  int valid; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v7; // [esp+4h] [ebp-8h]

  v3 = 0;
  while ( 1 )
  {
    valid = IsValidChar(a2, v6, v7);
    if ( valid )
      break;
    if ( (unsigned int)++v3 >= 3 )
      return valid;
  }
  LOWORD(valid) = word_69899624[v3];
  return valid;
}
