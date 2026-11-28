/*
 * XREFs of ?OnInitDialog@CConflictResolutionDlg@@MAEJIJ@Z @ 0x69BF8900
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IAEHIIJ@Z @ 0x69BF829C (-DialogProc@CConflictResolutionDlg@@IAEHIIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InitMainUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF99D8 (-_InitMainUI@CConflictResolutionDlg@@AAEJXZ.c)
 */

int __thiscall CConflictResolutionDlg::OnInitDialog(CConflictResolutionDlg *this, unsigned int a2, int a3)
{
  int inited; // esi
  DirectUI::DUIXmlParser **v5; // ebx
  DirectUI::Element *v6; // esi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v9; // esi
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // eax
  DirectUI::Element *v12; // esi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // eax
  DirectUI::Element *v15; // esi
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // eax
  DirectUI::Element *v18; // esi
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // eax
  DirectUI::Element *v21; // esi
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // eax
  DirectUI::Element *v24; // esi
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // eax
  DirectUI::Element *v27; // esi
  unsigned __int16 v28; // ax
  HWND v29; // eax
  INT_PTR v31; // [esp-4h] [ebp-18h]
  struct DirectUI::Element *v32; // [esp+8h] [ebp-Ch] BYREF
  unsigned int v33; // [esp+Ch] [ebp-8h] BYREF

  inited = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 41), 1, 0, 0, &v33);
  if ( inited >= 0 )
  {
    v5 = (DirectUI::DUIXmlParser **)((char *)this + 168);
    inited = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)this + 42, 0, 0, 0, 0);
    if ( inited >= 0 )
    {
      inited = DirectUI::DUIXmlParser::SetXMLFromResource(*v5, 0x16u, g_hinst, (HINSTANCE)&_ImageBase);
      if ( inited >= 0 )
      {
        v32 = 0;
        inited = DirectUI::DUIXmlParser::CreateElement(*v5, L"main", this, 0, 0, &v32);
        if ( inited >= 0 )
        {
          v6 = v32;
          *((_DWORD *)this + 43) = v32;
          v7 = StrToID(L"elmRegularTiles");
          Descendent = DirectUI::Element::FindDescendent(v6, v7);
          v9 = (DirectUI::Element *)*((_DWORD *)this + 43);
          *((_DWORD *)this + 44) = Descendent;
          v10 = StrToID(L"elmSpecialTiles");
          v11 = DirectUI::Element::FindDescendent(v9, v10);
          v12 = (DirectUI::Element *)*((_DWORD *)this + 43);
          *((_DWORD *)this + 45) = v11;
          v13 = StrToID(L"chkForAll");
          v14 = DirectUI::Element::FindDescendent(v12, v13);
          v15 = (DirectUI::Element *)*((_DWORD *)this + 43);
          *((_DWORD *)this + 46) = v14;
          v16 = StrToID(L"btnSkip");
          v17 = DirectUI::Element::FindDescendent(v15, v16);
          v18 = (DirectUI::Element *)*((_DWORD *)this + 43);
          *((_DWORD *)this + 47) = v17;
          v19 = StrToID(L"btnCancel");
          v20 = DirectUI::Element::FindDescendent(v18, v19);
          v21 = (DirectUI::Element *)*((_DWORD *)this + 43);
          *((_DWORD *)this + 48) = v20;
          v22 = StrToID(L"lnkResolve");
          v23 = DirectUI::Element::FindDescendent(v21, v22);
          v24 = (DirectUI::Element *)*((_DWORD *)this + 43);
          *((_DWORD *)this + 49) = v23;
          v25 = StrToID(L"lnkHelp");
          v26 = DirectUI::Element::FindDescendent(v24, v25);
          v27 = (DirectUI::Element *)*((_DWORD *)this + 43);
          *((_DWORD *)this + 50) = v26;
          v28 = StrToID(L"svTiles");
          *((_DWORD *)this + 51) = DirectUI::Element::FindDescendent(v27, v28);
          inited = CConflictResolutionDlg::_InitMainUI(this);
        }
      }
    }
    DirectUI::Element::EndDefer(this, v33);
  }
  v29 = (HWND)*((_DWORD *)this + 41);
  if ( inited < 0 )
  {
    LODWORD(v31) = inited;
    EndDialog(v29, v31);
  }
  else
  {
    ShowWindow(v29, 5);
  }
  return 0;
}
