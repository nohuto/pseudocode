/*
 * XREFs of ?_SetThemeOnControl@CDisplayElement@@IAEXPAVValue@DirectUI@@@Z @ 0x698BE8D9
 * Callers:
 *     ?_AddDrawControl@CDisplayElement@@IAEJPAUIPropertyDescription@@ABU_GUID@@@Z @ 0x698BE786 (-_AddDrawControl@CDisplayElement@@IAEJPAUIPropertyDescription@@ABU_GUID@@@Z.c)
 *     ?OnPropertyChanged@CDisplayElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698BE850 (-OnPropertyChanged@CDisplayElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CDisplayElement::_SetThemeOnControl(CDisplayElement *this, struct DirectUI::Value *a2)
{
  const unsigned __int16 *String; // eax
  int v4; // edx
  void (__stdcall *v5)(int, const unsigned __int16 *, _DWORD); // esi

  if ( *((_DWORD *)this + 36) && DirectUI::Value::GetType(a2) == 5 )
  {
    String = DirectUI::Value::GetString(a2);
    v4 = *((_DWORD *)this + 36);
    v5 = *(void (__stdcall **)(int, const unsigned __int16 *, _DWORD))(*(_DWORD *)v4 + 20);
    if ( String )
      v5(v4, String, 0);
    else
      v5(v4, L"GenericPreviewPaneControl", 0);
  }
}
