/*
 * XREFs of ?SyncVisible@HWNDFloat@@IAEXH@Z @ 0x698D2034
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698D1BF0 (-OnPropertyChanged@HWNDFloat@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnHosted@HWNDFloat@@MAEXPAVElement@DirectUI@@@Z @ 0x698D1D60 (-OnHosted@HWNDFloat@@MAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SyncRect@HWNDFloat@@IAEXIHH@Z @ 0x698D53FA (-SyncRect@HWNDFloat@@IAEXIHH@Z.c)
 */

void __thiscall HWNDFloat::SyncVisible(HWND *this, int a2)
{
  bool Visible; // al
  unsigned int v4; // ecx
  BOOL v5; // esi

  if ( !DirectUI::Element::IsDestroyed((DirectUI::Element *)this) )
  {
    Visible = DirectUI::Element::GetVisible((DirectUI::Element *)this);
    v5 = Visible;
    if ( Visible )
    {
      if ( a2 )
        HWNDFloat::SyncRect((HWNDFloat *)this, v4, 0, 0);
    }
    ShowWindow(this[35], v5 ? 5 : 0);
  }
}
