/*
 * XREFs of sub_180446270 @ 0x180446270
 * Callers:
 *     <none>
 * Callees:
 *     sub_180445A08 @ 0x180445A08 (sub_180445A08.c)
 *     sub_180445C9C @ 0x180445C9C (sub_180445C9C.c)
 */

LRESULT __fastcall sub_180446270(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rsi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v10; // rdx
  WPARAM v11; // rbx

  v5 = 0LL;
  if ( a3 == 275 )
  {
    KillTimer(a2, (unsigned int)a4);
    v11 = a4 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
        sub_180445C9C((IUnknown **)(a1 - 272), v10);
    }
    else
    {
      sub_180445A08((DirectUI::Element *)(a1 - 272), 1);
    }
  }
  else if ( a3 == 1216 )
  {
    v8 = StrToID(L"wakesection");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 272), v8);
    if ( Descendent )
      DirectUI::Element::SetLayoutPos(Descendent, -1);
  }
  else
  {
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}
