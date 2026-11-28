/*
 * XREFs of ?_AddAccountCommandElements@AccountsSettingsController@@AAEXXZ @ 0x103627F5
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z @ 0x10362CB9 (-_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddAccountCommandLink@AccountsSettingsUI@@QAEJPAVElement@DirectUI@@@Z @ 0x10360922 (-AddAccountCommandLink@AccountsSettingsUI@@QAEJPAVElement@DirectUI@@@Z.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SGXPAPAPAVCSettingsWidget@@PAI@Z @ 0x10365D00 (-s_FreeWidgets@CSettingsWidgetFactory@@SGXPAPAPAVCSettingsWidget@@PAI@Z.c)
 */

void __thiscall AccountsSettingsController::_AddAccountCommandElements(AccountsSettingsController *this)
{
  unsigned int v2; // ebx
  _DWORD *v3; // eax
  _DWORD *v4; // ecx
  int (__thiscall ***v5)(_DWORD, _DWORD, _DWORD, struct DirectUI::Element **); // eax
  bool v6; // zf
  struct DirectUI::Element *v7; // eax
  struct CSettingsWidget ***v8; // [esp+0h] [ebp-10h]
  unsigned int *v9; // [esp+4h] [ebp-Ch]
  struct DirectUI::Element *v10; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  v3 = (_DWORD *)((char *)this + 108);
  v4 = (_DWORD *)((char *)this + 104);
  if ( *v3 )
  {
    do
    {
      v5 = *(int (__thiscall ****)(_DWORD, _DWORD, _DWORD, struct DirectUI::Element **))(*v4 + 4 * v2);
      if ( v5 )
      {
        if ( (**v5)(v5, *((_DWORD *)this + 8), 0, &v10) >= 0 )
        {
          if ( AccountsSettingsUI::AddAccountCommandLink(*((AccountsSettingsUI **)this + 15), v10) >= 0 )
          {
            v6 = *((_DWORD *)this + 12) == 0;
            v4 = (_DWORD *)((char *)this + 104);
            v7 = v10;
            *((_DWORD *)this + 11) = v10;
            if ( v6 )
              *((_DWORD *)this + 12) = v7;
            goto LABEL_9;
          }
          DirectUI::Element::Destroy(v10, 0);
        }
        v4 = (_DWORD *)((char *)this + 104);
      }
LABEL_9:
      ++v2;
    }
    while ( v2 < *((_DWORD *)this + 27) );
  }
  CSettingsWidgetFactory::s_FreeWidgets(v8, v9);
}
