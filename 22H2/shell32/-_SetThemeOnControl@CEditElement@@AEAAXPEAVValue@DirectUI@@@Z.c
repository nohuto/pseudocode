/*
 * XREFs of ?_SetThemeOnControl@CEditElement@@AEAAXPEAVValue@DirectUI@@@Z @ 0x18043A790
 * Callers:
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x180439D00 (-CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18043A3E0 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEditElement::_SetThemeOnControl(CEditElement *this, struct DirectUI::Value *a2)
{
  const wchar_t *String; // rdx

  if ( DirectUI::Value::GetType(a2) == 5 )
  {
    String = DirectUI::Value::GetString(a2);
    if ( !String )
      String = L"GenericPreviewPaneControl";
    (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**((_QWORD **)this + 47) + 40LL))(
      *((_QWORD *)this + 47),
      String,
      0LL);
  }
}
