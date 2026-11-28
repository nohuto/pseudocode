/*
 * XREFs of ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AAEJXZ @ 0x69C349AC
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z @ 0x69C35263 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AAEJPAUIShellItem@@_NPBG22222PAVElement@DirectUI@@@Z @ 0x69C347F0 (-_InitializeLocation@IndividualConflictsDialogHWNDElement@@AAEJPAUIShellItem@@_NPBG22222PAVEleme.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_InitializeLocationElements(
        IndividualConflictsDialogHWNDElement *this)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, int, char *); // edi
  int StringW; // edi
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, int, char *); // edi
  IndividualConflictsDialogHWNDElement *v7; // ecx
  IndividualConflictsDialogHWNDElement *v8; // ecx
  DirectUI::Element *v9; // esi
  unsigned __int16 v10; // ax
  size_t v12; // [esp-4h] [ebp-220h]
  bool v13; // [esp+Ch] [ebp-210h]
  WCHAR Buffer[260]; // [esp+10h] [ebp-20Ch] BYREF

  v2 = *((_DWORD *)this + 70);
  v3 = *(int (__thiscall **)(_DWORD, int, int, char *))(*(_DWORD *)v2 + 20);
  CoTaskMemFree(*((LPVOID *)this + 76));
  StringW = v3(v3, v2, -2146959359, (char *)this + 304);
  if ( StringW >= 0 )
  {
    v5 = *((_DWORD *)this + 71);
    v6 = *(int (__thiscall **)(_DWORD, int, int, char *))(*(_DWORD *)v5 + 20);
    CoTaskMemFree(*((LPVOID *)this + 77));
    StringW = v6(v6, v5, -2146959359, (char *)this + 308);
    if ( StringW >= 0 )
    {
      LODWORD(v12) = 520;
      memset(Buffer, 0, v12);
      StringW = LoadStringW(g_hinst, 0x81A0u, Buffer, 260);
      if ( StringW >= 0 )
      {
        v13 = StrCmpW(Buffer, L"%1%2") == 0;
        StringW = IndividualConflictsDialogHWNDElement::_InitializeLocation(
                    v7,
                    *((struct IShellItem **)this + 70),
                    v13,
                    L"eltSourceLabel",
                    L"eltSourceLink",
                    L"idSourcePathLabel",
                    *((const unsigned __int16 **)this + 76),
                    L"eltGlobalSourceLabel",
                    L"eltGlobalSourceCheckbox",
                    *((struct DirectUI::Element **)this + 48));
        if ( StringW >= 0 )
        {
          StringW = IndividualConflictsDialogHWNDElement::_InitializeLocation(
                      v8,
                      *((struct IShellItem **)this + 71),
                      v13,
                      L"eltDestinationLabel",
                      L"eltDestinationLink",
                      L"idDestinationPathLabel",
                      *((const unsigned __int16 **)this + 77),
                      L"eltGlobalDestinationLabel",
                      L"eltGlobalDestinationCheckbox",
                      *((struct DirectUI::Element **)this + 49));
          if ( StringW >= 0 )
          {
            v9 = (DirectUI::Element *)*((_DWORD *)this + 49);
            v10 = StrToID(L"eltDestinationLink");
            *((_DWORD *)this + 50) = DirectUI::Element::FindDescendent(v9, v10);
          }
        }
      }
    }
  }
  return StringW;
}
