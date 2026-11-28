/*
 * XREFs of ?_HandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x10403377
 * Callers:
 *     ?OnEvent@DevicesUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x10402990 (-OnEvent@DevicesUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_PrintHandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x10403EA3 (-_PrintHandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x1040412D (-_ProjectHandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 */

void __thiscall DevicesUI::_HandleButtonClickEvent(HWND *this, struct DirectUI::Event *a2)
{
  LPARAM v3; // [esp+0h] [ebp-8h]

  if ( this[68] == (HWND)1 )
  {
    DevicesUI::_PrintHandleButtonClickEvent((DevicesUI *)this, a2);
  }
  else if ( this[68] == (HWND)8 )
  {
    DevicesUI::_ProjectHandleButtonClickEvent((DevicesUI *)this, a2);
  }
  if ( !*((_BYTE *)a2 + 8) && *(HWND *)a2 == this[78] )
  {
    PostMessageW(this[80], 0x400u, 0LL, v3);
    *((_BYTE *)a2 + 8) = 1;
  }
}
