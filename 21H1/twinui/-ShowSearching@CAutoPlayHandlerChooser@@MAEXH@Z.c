/*
 * XREFs of ?ShowSearching@CAutoPlayHandlerChooser@@MAEXH@Z @ 0x101CC290
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IAEXHH@Z @ 0x101CC417 (-ShowTimeout@CAutoPlayHandlerChooser@@IAEXHH@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

void __userpurge CAutoPlayHandlerChooser::ShowSearching(CAutoPlayHandlerChooser *this@<ecx>, int a2@<ebx>, int a3)
{
  int v4; // ecx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // esi
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // ebx
  DirectUI::Element *v10; // esi
  int v11; // ecx
  int v13; // [esp+8h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+Ch] [ebp-8h] BYREF
  DirectUI::Element *Descendent; // [esp+10h] [ebp-4h]

  v13 = 0;
  v4 = *((_DWORD *)this + 41);
  if ( !v4
    || (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 176))(*(_DWORD *)(*(_DWORD *)v4 + 176), v4, &v13) >= 0 )
  {
    v5 = StrToID(L"ScanningProgressBar");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 44), v5);
    v6 = StrToID(L"SearchingText");
    v7 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 44), v6);
    pv = v7;
    v8 = StrToID(L"DetailText");
    v9 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 44), v8);
    if ( a3 )
    {
      (*(void (__thiscall **)(CAutoPlayHandlerChooser *, _DWORD))(*(_DWORD *)this + 124))(this, 0);
      CAutoPlayHandlerChooser::ShowTimeout(this, 0, 0);
      (*(void (__thiscall **)(CAutoPlayHandlerChooser *, _DWORD))(*(_DWORD *)this + 120))(this, 0);
      if ( Descendent )
      {
        v10 = (DirectUI::Element *)pv;
        if ( pv )
        {
          if ( v9 )
          {
            if ( SHFormatResMessageArgAlloc((int)&_ImageBase, 9977, (LPWSTR)&pv, a2) >= 0 )
            {
              DirectUI::Element::SetContentString(v9, (const unsigned __int16 *)pv);
              CoTaskMemFree(pv);
            }
            DirectUI::Element::SetLayoutPos(Descendent, 1);
            DirectUI::Element::SetLayoutPos(v10, 1);
          }
        }
      }
    }
    else if ( Descendent && v7 && v9 )
    {
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v7, -3);
      DirectUI::Element::SetContentString(v9, *((const unsigned __int16 **)this + 54));
    }
    v11 = *((_DWORD *)this + 41);
    if ( v11 )
      (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v11 + 180))(*(_DWORD *)(*(_DWORD *)v11 + 180), v11, v13);
  }
  *((_DWORD *)this + 28) = a3;
}
