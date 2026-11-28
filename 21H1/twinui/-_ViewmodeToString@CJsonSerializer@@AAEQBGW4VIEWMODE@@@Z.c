/*
 * XREFs of ?_ViewmodeToString@CJsonSerializer@@AAEQBGW4VIEWMODE@@@Z @ 0x1020D4FD
 * Callers:
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAPAG@Z @ 0x1020A286 (-SerializeAttributionClickProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAPAG.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020A50E (-SerializeClickEventProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAUIViewpor.c)
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QAEJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PAPAG@Z @ 0x1020A6C3 (-SerializeDetailArrowClickProperties@CJsonSerializer@@QAEJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METH.c)
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QAEJ_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020B19A (-SerializeModeChangeEvent@CJsonSerializer@@QAEJ_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020BCD9 (-SerializeSwipeEvent@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE.c)
 *     ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AAEJPBG_KW4VIEWMODE@@PAPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CC80 (-_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AAEJPBG_KW4VIEWMODE@@PAPAUIJsonObje.c)
 * Callees:
 *     <none>
 */

const wchar_t *__stdcall CJsonSerializer::_ViewmodeToString(int a1)
{
  const wchar_t *v1; // ecx

  v1 = L"Horizontal";
  switch ( a1 )
  {
    case 1:
      return L"HorizontalLarge";
    case 2:
      return L"VerticalNarrow";
    case 3:
      return L"Vertical";
    case 4:
      return L"VerticalLarge";
  }
  return v1;
}
