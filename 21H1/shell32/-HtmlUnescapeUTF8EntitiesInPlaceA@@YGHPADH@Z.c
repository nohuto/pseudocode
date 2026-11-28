/*
 * XREFs of ?HtmlUnescapeUTF8EntitiesInPlaceA@@YGHPADH@Z @ 0x69D0F9DD
 * Callers:
 *     ?_ReturnResult@CSharePointView@@AAEPBDPBDPAGH@Z @ 0x69C1EB2A (-_ReturnResult@CSharePointView@@AAEPBDPBDPAGH@Z.c)
 * Callees:
 *     _StrToIntA@4 @ 0x6997D8DB (_StrToIntA@4.c)
 *     ?_IsHtmlEntityA@@YGHPBDH@Z @ 0x69D0FA41 (-_IsHtmlEntityA@@YGHPBDH@Z.c)
 */

_BYTE *__fastcall HtmlUnescapeUTF8EntitiesInPlaceA(_BYTE *a1, int a2)
{
  _BYTE *v2; // eax
  int v3; // edi
  _BYTE *v4; // ebx
  _BYTE *v5; // esi
  int IsHtmlEntityA; // eax
  char v7; // cl
  int v8; // eax
  const char *v10; // [esp+0h] [ebp-18h]
  int v11; // [esp+4h] [ebp-14h]
  int v13; // [esp+14h] [ebp-4h]

  v2 = a1;
  v3 = a2;
  v4 = a1;
  v5 = a1;
  if ( a2 > 0 )
  {
    do
    {
      if ( !*v4 )
        break;
      IsHtmlEntityA = _IsHtmlEntityA(v10, v11);
      v13 = IsHtmlEntityA;
      if ( IsHtmlEntityA )
      {
        v3 -= IsHtmlEntityA;
        v7 = StrToIntA(v4 + 2);
        v8 = v13;
      }
      else
      {
        v7 = *v4;
        --v3;
        v8 = 1;
      }
      v4 += v8;
      *v5++ = v7;
    }
    while ( v3 > 0 );
    v2 = a1;
  }
  return (_BYTE *)(v5 - v2);
}
