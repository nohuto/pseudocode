/*
 * XREFs of ?_ShowIfNeeded@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2AF6E
 * Callers:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall COperationStatusTileRateChart::_ShowIfNeeded(COperationStatusTileRateChart *this)
{
  unsigned int v2; // esi
  DirectUI::Element *Parent; // eax
  DirectUI::Element *v4; // eax
  DirectUI::Element *v5; // eax
  DirectUI::Element *v6; // eax
  signed int LastError; // eax
  bool v8; // sf

  v2 = 0;
  if ( !*((_BYTE *)this + 41) )
  {
    if ( IsWindowVisible(*((HWND *)this + 3)) )
    {
      Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 1));
      v4 = DirectUI::Element::GetParent(Parent);
      v5 = DirectUI::Element::GetParent(v4);
      v6 = DirectUI::Element::GetParent(v5);
      if ( DirectUI::Element::GetLayoutPos(v6) != -3 )
      {
        if ( SetLayeredWindowAttributes(*((HWND *)this + 3), 0, 0, 1u) )
        {
          *((_BYTE *)this + 41) = 1;
        }
        else
        {
          LastError = GetLastError();
          v2 = LastError;
          v8 = LastError < 0;
          if ( LastError > 0 )
          {
            v2 = (unsigned __int16)LastError | 0x80070000;
            v8 = 1;
          }
          if ( !v8 )
            return -2147467259;
        }
      }
    }
  }
  return v2;
}
