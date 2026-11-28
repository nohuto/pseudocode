/*
 * XREFs of ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MAEXHKH@Z @ 0x101CC0D0
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z @ 0x101D1B63 (-_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IAEJKPAPAG@Z @ 0x101CB106 (-GetContentTypeString@CAutoPlayHandlerChooser@@IAEJKPAPAG@Z.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IAEXHH@Z @ 0x101CC417 (-ShowTimeout@CAutoPlayHandlerChooser@@IAEXHH@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

void __userpurge CAutoPlayHandlerChooser::ShowNewHandlerChoiceText(
        CAutoPlayHandlerChooser *this@<ecx>,
        int a2@<esi>,
        int a3,
        unsigned int a4,
        int a5)
{
  int v6; // ecx
  const unsigned __int16 **v7; // ebx
  unsigned __int16 v8; // ax
  CAutoPlayHandlerChooser *v9; // ecx
  int v10; // ecx
  int v11; // [esp-8h] [ebp-18h]
  int v12; // [esp+4h] [ebp-Ch] BYREF
  DirectUI::Element *Descendent; // [esp+8h] [ebp-8h]
  LPVOID pv; // [esp+Ch] [ebp-4h] BYREF

  if ( a3 )
  {
    v6 = *((_DWORD *)this + 41);
    v12 = 0;
    if ( !v6
      || (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 176))(*(_DWORD *)(*(_DWORD *)v6 + 176), v6, &v12) >= 0 )
    {
      (*(void (__thiscall **)(CAutoPlayHandlerChooser *, _DWORD))(*(_DWORD *)this + 128))(this, 0);
      CAutoPlayHandlerChooser::ShowTimeout(this, 0, 0);
      CoTaskMemFree(*((LPVOID *)this + 47));
      v7 = (const unsigned __int16 **)((char *)this + 216);
      CoTaskMemFree(*((LPVOID *)this + 54));
      v8 = StrToID(L"DetailText");
      Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 44), v8);
      if ( Descendent )
      {
        if ( a5 && CAutoPlayHandlerChooser::GetContentTypeString(v9, a4, (WCHAR *)&pv) >= 0 )
        {
          if ( SHFormatResMessageArgAlloc((int)&_ImageBase, 9978, (LPWSTR)this + 108, (int)pv) >= 0 )
            DirectUI::Element::SetContentString(Descendent, *v7);
          SHFormatResMessageArgAlloc((int)&_ImageBase, 9994, (LPWSTR)this + 94, (int)pv);
          CoTaskMemFree(pv);
        }
        else
        {
          if ( SHFormatResMessageArgAlloc((int)&_ImageBase, 9979, (LPWSTR)this + 108, a2) >= 0 )
            DirectUI::Element::SetContentString(Descendent, *v7);
          SHFormatResMessageArgAlloc((int)&_ImageBase, 9993, (LPWSTR)this + 94, v11);
        }
      }
      v10 = *((_DWORD *)this + 41);
      if ( v10 )
        (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v10 + 180))(*(_DWORD *)(*(_DWORD *)v10 + 180), v10, v12);
    }
  }
}
