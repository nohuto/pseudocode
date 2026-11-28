/*
 * XREFs of ?OnInitDialog@CManageLibraryDialog@@MAEJIJ@Z @ 0x69BFCA30
 * Callers:
 *     ?DialogProc@CManageLibraryDialog@@IAEHIIJ@Z @ 0x69BFC684 (-DialogProc@CManageLibraryDialog@@IAEHIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InitializeKeyboardHook@CManageLibraryDialog@@AAEXXZ @ 0x69BFCF0A (-_InitializeKeyboardHook@CManageLibraryDialog@@AAEXXZ.c)
 *     ?_InitializeLocations@CManageLibraryDialog@@AAEJXZ @ 0x69BFCF43 (-_InitializeLocations@CManageLibraryDialog@@AAEJXZ.c)
 *     ?_SetDialogElement@@YGJPAVElement@DirectUI@@PBG1@Z @ 0x69BFCFE6 (-_SetDialogElement@@YGJPAVElement@DirectUI@@PBG1@Z.c)
 *     _GetIconFromItem@12 @ 0x69CBFBD3 (_GetIconFromItem@12.c)
 */

int __thiscall CManageLibraryDialog::OnInitDialog(CManageLibraryDialog *this, unsigned int a2, int a3)
{
  void *IconFromItem; // esi
  LRESULT v5; // rax
  int (__fastcall *v6)(_DWORD, _DWORD); // ecx
  DirectUI::Element *v7; // esi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v10; // esi
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // eax
  DirectUI::Element *v13; // esi
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // eax
  DirectUI::Element *v16; // esi
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // eax
  DirectUI::Element *v19; // esi
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // eax
  DirectUI::Element *v22; // esi
  unsigned __int16 v23; // ax
  HWND v24; // eax
  WPARAM v26; // [esp-14h] [ebp-38h]
  _BYTE v27[20]; // [esp-Ch] [ebp-30h]
  int v28; // [esp+Ch] [ebp-18h] BYREF
  struct DirectUI::Element *v29; // [esp+10h] [ebp-14h] BYREF
  HLOCAL hMem; // [esp+14h] [ebp-10h] BYREF
  LPVOID pv; // [esp+18h] [ebp-Ch]
  unsigned int v32; // [esp+1Ch] [ebp-8h] BYREF

  IconFromItem = (void *)DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 126), 1, 0, 0, &v32);
  if ( (int)IconFromItem >= 0 )
  {
    IconFromItem = (void *)GetIconFromItem(*((void **)this + 118), (int)&v28);
    if ( (int)IconFromItem >= 0 )
    {
      *(_DWORD *)&v27[8] = v28;
      *(_DWORD *)&v27[4] = 0;
      v5 = SendMessageW((HWND)*((_DWORD *)this + 126), 0x80u, *(WPARAM *)&v27[4], *(LPARAM *)&v27[12]);
      *(_QWORD *)v27 = *((unsigned int *)this + 118);
      v6 = *(int (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 118) + 20);
      IconFromItem = (void *)v6(v6, HIDWORD(v5));
      if ( (int)IconFromItem >= 0 )
      {
        IconFromItem = (void *)SHFormatResMessageArgAlloc((int)g_hinst, 38309, (LPWSTR)&hMem, (int)pv);
        if ( (int)IconFromItem >= 0 )
        {
          HIDWORD(v26) = hMem;
          LODWORD(v26) = 0;
          SendMessageW(*((HWND *)this + 126), 0xCu, v26, *(LPARAM *)v27);
          LocalFree(hMem);
        }
        CoTaskMemFree(pv);
        if ( (int)IconFromItem >= 0 )
        {
          IconFromItem = (void *)DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)&hMem, 0, 0, 0, 0);
          if ( (int)IconFromItem >= 0 )
          {
            IconFromItem = (void *)DirectUI::DUIXmlParser::SetXMLFromResource(
                                     (DirectUI::DUIXmlParser *)hMem,
                                     0x3Du,
                                     g_hinst,
                                     (HINSTANCE)&_ImageBase);
            if ( (int)IconFromItem >= 0 )
            {
              v29 = 0;
              IconFromItem = (void *)DirectUI::DUIXmlParser::CreateElement(
                                       (DirectUI::DUIXmlParser *)hMem,
                                       L"main",
                                       this,
                                       0,
                                       0,
                                       &v29);
              pv = IconFromItem;
              if ( (int)IconFromItem >= 0 )
              {
                v7 = v29;
                *((_DWORD *)this + 127) = v29;
                v8 = StrToID(L"btnAddLocation");
                Descendent = DirectUI::Element::FindDescendent(v7, v8);
                v10 = (DirectUI::Element *)*((_DWORD *)this + 127);
                *((_DWORD *)this + 128) = Descendent;
                v11 = StrToID(L"btnRemoveLocation");
                v12 = DirectUI::Element::FindDescendent(v10, v11);
                v13 = (DirectUI::Element *)*((_DWORD *)this + 127);
                *((_DWORD *)this + 129) = v12;
                v14 = StrToID(L"lnkHelp");
                v15 = DirectUI::Element::FindDescendent(v13, v14);
                v16 = (DirectUI::Element *)*((_DWORD *)this + 127);
                *((_DWORD *)this + 130) = v15;
                v17 = StrToID(L"btnOK");
                v18 = DirectUI::Element::FindDescendent(v16, v17);
                v19 = (DirectUI::Element *)*((_DWORD *)this + 127);
                *((_DWORD *)this + 131) = v18;
                v20 = StrToID(L"btnCancel");
                v21 = DirectUI::Element::FindDescendent(v19, v20);
                v22 = (DirectUI::Element *)*((_DWORD *)this + 127);
                *((_DWORD *)this + 132) = v21;
                v23 = StrToID(L"Browser_LocationsArea");
                *((_DWORD *)this + 135) = DirectUI::Element::FindDescendent(v22, v23);
                if ( *((_DWORD *)this + 48) )
                {
                  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 128), 0);
                  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 129), 0);
                }
                if ( *((_DWORD *)this + 137) )
                  IconFromItem = (void *)_SetDialogElement(
                                           *((struct DirectUI::Element **)this + 137),
                                           *(const unsigned __int16 **)v27,
                                           *(const unsigned __int16 **)&v27[4]);
                else
                  IconFromItem = pv;
                if ( (int)IconFromItem >= 0 )
                {
                  if ( *((_DWORD *)this + 138) )
                    IconFromItem = (void *)_SetDialogElement(
                                             *((struct DirectUI::Element **)this + 138),
                                             *(const unsigned __int16 **)v27,
                                             *(const unsigned __int16 **)&v27[4]);
                  if ( (int)IconFromItem >= 0 )
                  {
                    IconFromItem = (void *)CManageLibraryDialog::_InitializeLocations(this);
                    pv = IconFromItem;
                    if ( (int)IconFromItem >= 0 )
                    {
                      CManageLibraryDialog::_InitializeKeyboardHook(this);
                      DirectUI::HWNDElement::SetParentSizeControl(*((DirectUI::HWNDElement **)this + 127), 1);
                      DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 127), 1);
                      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 127), 1);
                      DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 128), -1);
                      DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 129), -1);
                      DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 130), -1);
                      DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 131), -1);
                      DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 132), -1);
                      (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 131) + 84))(*((_DWORD *)this + 131));
                      IconFromItem = pv;
                    }
                  }
                }
              }
            }
            DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)hMem);
          }
        }
      }
    }
    DirectUI::Element::EndDefer(this, v32);
  }
  v24 = (HWND)*((_DWORD *)this + 126);
  if ( (int)IconFromItem < 0 )
  {
    *(_DWORD *)&v27[8] = 3;
    EndDialog(v24, *(INT_PTR *)&v27[8]);
  }
  else
  {
    ShowWindow(v24, 5);
  }
  return 0;
}
