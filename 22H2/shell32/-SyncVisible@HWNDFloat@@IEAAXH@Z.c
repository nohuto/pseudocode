/*
 * XREFs of ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x180100AAC
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180100580 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180100780 (-OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z @ 0x180101A44 (-SyncRect@HWNDFloat@@IEAAXIHH@Z.c)
 */

void __fastcall HWNDFloat::SyncVisible(HWND *this, int a2)
{
  bool Visible; // al
  unsigned int v5; // edx
  BOOL v6; // edi

  if ( !DirectUI::Element::IsDestroyed((DirectUI::Element *)this) )
  {
    Visible = DirectUI::Element::GetVisible((DirectUI::Element *)this);
    v6 = Visible;
    if ( Visible )
    {
      if ( a2 )
        HWNDFloat::SyncRect((HWNDFloat *)this, v5, 0, 0);
    }
    ShowWindow(this[27], v6 ? 5 : 0);
  }
}
