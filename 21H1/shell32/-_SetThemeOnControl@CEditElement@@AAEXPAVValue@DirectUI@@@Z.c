/*
 * XREFs of ?_SetThemeOnControl@CEditElement@@AAEXPAVValue@DirectUI@@@Z @ 0x69BF40EE
 * Callers:
 *     ?CreateHWND@CEditElement@@MAEPAUHWND__@@PAU2@@Z @ 0x69BF3860 (-CreateHWND@CEditElement@@MAEPAUHWND__@@PAU2@@Z.c)
 *     ?OnPropertyChanged@CEditElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69BF3DE0 (-OnPropertyChanged@CEditElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CEditElement::_SetThemeOnControl(CEditElement *this, struct DirectUI::Value *a2)
{
  const unsigned __int16 *String; // eax
  int v4; // edx
  void (__stdcall *v5)(int, const unsigned __int16 *, _DWORD); // esi

  if ( DirectUI::Value::GetType(a2) == 5 )
  {
    String = DirectUI::Value::GetString(a2);
    v4 = *((_DWORD *)this + 63);
    v5 = *(void (__stdcall **)(int, const unsigned __int16 *, _DWORD))(*(_DWORD *)v4 + 20);
    if ( String )
      v5(v4, String, 0);
    else
      v5(v4, L"GenericPreviewPaneControl", 0);
  }
}
