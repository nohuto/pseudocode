/*
 * XREFs of ?ShowBanner@CAutoPlayHandlerChooser@@MAEXH@Z @ 0x101CBFD0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AAEJPBG@Z @ 0x101D2348 (-_OnInterfaceArrival@CAutoplayDialog@@AAEJPBG@Z.c)
 *     ?_ShowDialog@CAutoplayDialog@@AAEJXZ @ 0x101D39D1 (-_ShowDialog@CAutoplayDialog@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IAEXHH@Z @ 0x101CC417 (-ShowTimeout@CAutoPlayHandlerChooser@@IAEXHH@Z.c)
 */

void __thiscall CAutoPlayHandlerChooser::ShowBanner(CAutoPlayHandlerChooser *this, int a2)
{
  int v3; // ecx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  int v6; // ecx
  int v7; // [esp+4h] [ebp-4h] BYREF

  if ( a2 )
  {
    v3 = *((_DWORD *)this + 41);
    v7 = 0;
    if ( !v3
      || (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v3 + 176))(*(_DWORD *)(*(_DWORD *)v3 + 176), v3, &v7) >= 0 )
    {
      (*(void (__thiscall **)(CAutoPlayHandlerChooser *, _DWORD))(*(_DWORD *)this + 128))(this, 0);
      CAutoPlayHandlerChooser::ShowTimeout(this, 0, 0);
      v4 = StrToID(L"DetailText");
      Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 44), v4);
      if ( Descendent && *((_DWORD *)this + 54) )
        DirectUI::Element::SetContentString(Descendent, *((const unsigned __int16 **)this + 54));
      v6 = *((_DWORD *)this + 41);
      if ( v6 )
        (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v6 + 180))(*(_DWORD *)(*(_DWORD *)v6 + 180), v6, v7);
    }
  }
}
