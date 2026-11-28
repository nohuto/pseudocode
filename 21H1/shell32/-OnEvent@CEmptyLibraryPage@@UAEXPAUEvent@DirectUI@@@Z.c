/*
 * XREFs of ?OnEvent@CEmptyLibraryPage@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BFAFE0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABQ6G?AVUID@@XZABV0@@Z @ 0x69B3512D (--8@YG_NABQ6G-AVUID@@XZABV0@@Z.c)
 *     ?_AddLocation@CEmptyLibraryPage@@AAEXXZ @ 0x69BFB1D5 (-_AddLocation@CEmptyLibraryPage@@AAEXXZ.c)
 */

void __thiscall CEmptyLibraryPage::OnEvent(CEmptyLibraryPage *this, DirectUI::Element **a2)
{
  unsigned __int16 ID; // si
  int (__stdcall *v4)(_DWORD); // [esp+8h] [ebp-4h] BYREF

  if ( a2[3] == (DirectUI::Element *)1 )
  {
    v4 = DirectUI::Button::Click;
    if ( operator==(&v4, a2 + 1) )
    {
      ID = DirectUI::Element::GetID(*a2);
      if ( (unsigned __int16)StrToID(L"AddFolderButton") == ID )
      {
        CEmptyLibraryPage::_AddLocation(this);
        *((_BYTE *)a2 + 8) = 1;
      }
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
