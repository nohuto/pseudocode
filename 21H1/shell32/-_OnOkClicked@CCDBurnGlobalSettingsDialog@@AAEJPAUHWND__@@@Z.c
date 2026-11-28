/*
 * XREFs of ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AAEJPAUHWND__@@@Z @ 0x69B4826B
 * Callers:
 *     ?s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69B48360 (-s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CGJPAUHWND__@@IIJJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YGXHPAGI@Z @ 0x69A28962 (-CDBurn_GetPropertyApplyErrorTitle@@YGXHPAGI@Z.c)
 *     ?CDBurn_SetUdfAutoCloseEnabled@@YGJHH@Z @ 0x69A290EC (-CDBurn_SetUdfAutoCloseEnabled@@YGJHH@Z.c)
 *     ?SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z @ 0x69A2B228 (-SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z.c)
 */

int __thiscall CCDBurnGlobalSettingsDialog::_OnOkClicked(CCDBurnGlobalSettingsDialog *this, HWND a2)
{
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  bool Selected; // al
  DirectUI::Element *v7; // esi
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // eax
  int v10; // ebx
  int v11; // ecx
  int v12; // esi
  unsigned __int16 *v14; // [esp+0h] [ebp-68h]
  unsigned int v15; // [esp+4h] [ebp-64h]
  int v16; // [esp+10h] [ebp-58h]
  WCHAR cTitle[40]; // [esp+14h] [ebp-54h] BYREF

  v3 = (DirectUI::Element *)*((_DWORD *)this + 2);
  v4 = StrToID(L"single");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  Selected = DirectUI::Element::GetSelected(Descendent);
  v7 = (DirectUI::Element *)*((_DWORD *)this + 2);
  v16 = Selected;
  v8 = StrToID(L"multi");
  v9 = DirectUI::Element::FindDescendent(v7, v8);
  v10 = DirectUI::Element::GetSelected(v9);
  if ( *((_DWORD *)this + 4) != v16 )
    SHTraceSQMCount(4325, (const EVENT_DESCRIPTOR *)CDBurn_SQM_SessionOpenOnEject_Single, (int)this);
  if ( *((_DWORD *)this + 5) != v10 )
    SHTraceSQMCount(4324, (const EVENT_DESCRIPTOR *)CDBurn_SQM_SessionOpenOnEject_Multi, (int)this);
  v12 = 0;
  if ( CDBurn_SetUdfAutoCloseEnabled(v16, v10) < 0 )
  {
    v12 = 1;
    CDBurn_GetPropertyApplyErrorTitle(cTitle, *((va_list *)this + 3), v11, v14, v15);
    _ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x3149, cTitle, 0x30u);
  }
  return v12;
}
