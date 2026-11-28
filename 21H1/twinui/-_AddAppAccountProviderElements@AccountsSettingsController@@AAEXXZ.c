/*
 * XREFs of ?_AddAppAccountProviderElements@AccountsSettingsController@@AAEXXZ @ 0x1036287C
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z @ 0x10362CB9 (-_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_AddElement@AccountsSettingsUI@@AAEJPBGPAVElement@DirectUI@@@Z @ 0x103610B1 (-_AddElement@AccountsSettingsUI@@AAEJPBGPAVElement@DirectUI@@@Z.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SGXPAPAPAVCSettingsWidget@@PAI@Z @ 0x10365D00 (-s_FreeWidgets@CSettingsWidgetFactory@@SGXPAPAPAVCSettingsWidget@@PAI@Z.c)
 */

void __thiscall AccountsSettingsController::_AddAppAccountProviderElements(AccountsSettingsController *this)
{
  unsigned int v2; // ebx
  _DWORD *v3; // eax
  _DWORD *v4; // ecx
  int (__thiscall ***v5)(_DWORD, _DWORD, _DWORD, struct DirectUI::Element **); // eax
  const unsigned __int16 *v6; // ecx
  bool v7; // zf
  struct DirectUI::Element *v8; // eax
  struct CSettingsWidget ***v9; // [esp+0h] [ebp-10h]
  unsigned int *v10; // [esp+4h] [ebp-Ch]
  struct DirectUI::Element *v11; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  v3 = (_DWORD *)((char *)this + 92);
  v4 = (_DWORD *)((char *)this + 88);
  if ( *v3 )
  {
    do
    {
      v5 = *(int (__thiscall ****)(_DWORD, _DWORD, _DWORD, struct DirectUI::Element **))(*v4 + 4 * v2);
      if ( v5 )
      {
        if ( (**v5)(v5, *((_DWORD *)this + 8), 0, &v11) >= 0 )
        {
          if ( AccountsSettingsUI::_AddElement(*((AccountsSettingsUI **)this + 15), v6, v11) >= 0 )
          {
            v7 = *((_DWORD *)this + 12) == 0;
            v4 = (_DWORD *)((char *)this + 88);
            v8 = v11;
            *((_DWORD *)this + 11) = v11;
            if ( v7 )
              *((_DWORD *)this + 12) = v8;
            goto LABEL_9;
          }
          DirectUI::Element::Destroy(v11, 0);
        }
        v4 = (_DWORD *)((char *)this + 88);
      }
LABEL_9:
      ++v2;
    }
    while ( v2 < *((_DWORD *)this + 23) );
  }
  CSettingsWidgetFactory::s_FreeWidgets(v9, v10);
}
