/*
 * XREFs of ?OnListenedEvent@CAutoPlayHandlerChooser@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x101CB890
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ??$IsClassOf@VAutoPlayTile@@@@YGHPAVElement@DirectUI@@@Z @ 0x101CA1CD (--$IsClassOf@VAutoPlayTile@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QAEXPAVAutoPlayTile@@@Z @ 0x101CBEC8 (-SelectTile@CAutoPlayHandlerChooser@@QAEXPAVAutoPlayTile@@@Z.c)
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AAEJH@Z @ 0x101CCC06 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AAEJH@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

void __thiscall CAutoPlayHandlerChooser::OnListenedEvent(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct AutoPlayTile **a3)
{
  struct AutoPlayTile *v4; // ebx
  bool v5; // zf
  DirectUI::Element *v6; // ecx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // esi
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // eax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // eax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // eax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // eax
  int v17; // ecx
  DirectUI::Element *v18; // ecx
  int v19; // [esp+0h] [ebp-14h]
  int v20; // [esp+Ch] [ebp-8h] BYREF
  LPVOID pv; // [esp+10h] [ebp-4h] BYREF

  v20 = DirectUI::TouchButton::Click;
  if ( operator==(a3 + 1, &v20) || (v20 = DirectUI::Button::Click, operator==(a3 + 1, &v20)) )
  {
    if ( IsClassOf<AutoPlayTile>(*a3) )
    {
      v4 = *a3;
      v5 = *((_DWORD *)*a3 + 67) == 0;
      *((_DWORD *)*a3 + 68) = 1;
      if ( v5 )
      {
        CAutoPlayHandlerChooser::SelectTile((CAutoPlayHandlerChooser *)this, v4);
      }
      else
      {
        v20 = 0;
        v6 = this[41];
        if ( !v6
          || (*(int (__thiscall **)(_DWORD, DirectUI::Element *, int *))(*(_DWORD *)v6 + 176))(
               *(_DWORD *)(*(_DWORD *)v6 + 176),
               v6,
               &v20) >= 0 )
        {
          DirectUI::Element::SetEnabled(v4, 0);
          v7 = StrToID(L"DetailText");
          Descendent = DirectUI::Element::FindDescendent(this[44], v7);
          if ( SHFormatResMessageArgAlloc((int)&_ImageBase, 9981, (LPWSTR)&pv, v19) >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
            v9 = StrToID(L"eRecommendedGroupTitle");
            v10 = DirectUI::Element::FindDescendent(this[44], v9);
            if ( v10 )
            {
              DirectUI::Element::SetLayoutPos(v10, -3);
              v11 = StrToID(L"eOtherGroupTitle");
              v12 = DirectUI::Element::FindDescendent(this[44], v11);
              if ( v12 )
              {
                DirectUI::Element::SetLayoutPos(v12, -3);
                v13 = StrToID(L"eOtherGroupItems");
                v14 = DirectUI::Element::FindDescendent(this[44], v13);
                if ( v14 )
                {
                  DirectUI::Element::SetLayoutPos(v14, -3);
                  v15 = StrToID(L"eGeneralGroupItems");
                  v16 = DirectUI::Element::FindDescendent(this[44], v15);
                  if ( v16 )
                  {
                    DirectUI::Element::SetLayoutPos(v16, -3);
                    this[56] = 0;
                    CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight((CAutoPlayHandlerChooser *)this, v17);
                  }
                }
              }
            }
            CoTaskMemFree(pv);
          }
          v18 = this[41];
          if ( v18 )
            (*(void (__thiscall **)(_DWORD, DirectUI::Element *, int))(*(_DWORD *)v18 + 180))(
              *(_DWORD *)(*(_DWORD *)v18 + 180),
              v18,
              v20);
        }
      }
      *((_BYTE *)a3 + 8) = 1;
    }
  }
}
