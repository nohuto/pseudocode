/*
 * XREFs of ?_IsHtmlEntityA@@YGHPBDH@Z @ 0x69D0FA41
 * Callers:
 *     ?HtmlUnescapeUTF8EntitiesInPlaceA@@YGHPADH@Z @ 0x69D0F9DD (-HtmlUnescapeUTF8EntitiesInPlaceA@@YGHPADH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall _IsHtmlEntityA(_BYTE *a1, int a2)
{
  int v3; // edi

  v3 = 0;
  if ( a2 >= 5 && *a1 == 38 && a1[1] == 35 && _isdigit((unsigned __int8)a1[2]) && _isdigit((unsigned __int8)a1[3]) )
  {
    if ( a2 >= 6 && _isdigit((unsigned __int8)a1[4]) && a1[5] == 59 )
      return 6;
    if ( a1[4] == 59 )
      return 5;
  }
  return v3;
}
