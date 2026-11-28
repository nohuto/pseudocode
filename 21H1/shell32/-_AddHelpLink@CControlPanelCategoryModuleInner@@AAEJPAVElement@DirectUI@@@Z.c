/*
 * XREFs of ?_AddHelpLink@CControlPanelCategoryModuleInner@@AAEJPAVElement@DirectUI@@@Z @ 0x69BF0DCD
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CControlPanelCategoryModuleInner::_AddHelpLink(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Element *a2)
{
  int v3; // esi
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // eax
  va_list v7; // edi
  signed int LastError; // eax
  bool v9; // sf
  int v11; // eax
  struct DirectUI::Element *Descendent; // [esp+Ch] [ebp-50Ch]
  struct DirectUI::Element *v13; // [esp+10h] [ebp-508h] BYREF
  unsigned __int16 v14[512]; // [esp+14h] [ebp-504h] BYREF
  WCHAR Buffer[128]; // [esp+414h] [ebp-104h] BYREF

  v13 = 0;
  v3 = DirectUI::DUIXmlParser::CreateElement(*((DirectUI::DUIXmlParser **)this + 49), L"HelpSection", 0, a2, 0, &v13);
  if ( v3 < 0 )
    return v3;
  v4 = StrToID(L"HelpIcon");
  Descendent = DirectUI::Element::FindDescendent(v13, v4);
  v5 = StrToID(L"tasklink");
  v6 = DirectUI::Element::FindDescendent(v13, v5);
  v7 = (va_list)v6;
  if ( !Descendent || !v6 )
    goto LABEL_8;
  if ( LoadStringW(g_hinst, 0x7970u, Buffer, 128) )
  {
    v3 = StringCchPrintfW(v7, v14, 512, Buffer, *((_DWORD *)this + 56));
    if ( v3 >= 0 )
    {
      v3 = DirectUI::Element::SetContentString((DirectUI::Element *)v7, v14);
      if ( v3 >= 0 )
      {
        if ( Str_SetPtrW((LPWSTR *)Descendent + 55, *((LPCWSTR *)this + 56))
          && Str_SetPtrW((LPWSTR *)v7 + 55, *((LPCWSTR *)this + 56)) )
        {
          *((_DWORD *)Descendent + 35) = 4;
          *((_DWORD *)v7 + 35) = 4;
          v11 = DirectUI::Element::Add(a2, v13);
          v13 = 0;
          v3 = v11;
        }
        else
        {
          v3 = -2147024882;
        }
      }
    }
    goto LABEL_9;
  }
  LastError = GetLastError();
  v3 = LastError;
  v9 = LastError < 0;
  if ( LastError > 0 )
  {
    v3 = (unsigned __int16)LastError | 0x80070000;
    v9 = 1;
  }
  if ( !v9 )
LABEL_8:
    v3 = -2147467259;
LABEL_9:
  if ( v13 )
    DirectUI::Element::Destroy(v13, 1);
  return v3;
}
