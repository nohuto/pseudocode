/*
 * XREFs of ?_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AAEXPAUHWND__@@@Z @ 0x69B481B8
 * Callers:
 *     ?s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69B48360 (-s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CGJPAUHWND__@@IIJJ@Z.c)
 * Callees:
 *     ?CDBurn_IsUdfAutoCloseEnabled@@YGJPAH0@Z @ 0x69A28B6F (-CDBurn_IsUdfAutoCloseEnabled@@YGJPAH0@Z.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 */

void __thiscall CCDBurnGlobalSettingsDialog::_OnDialogCreated(CCDBurnGlobalSettingsDialog *this, HWND a2)
{
  int v3; // edi
  int v4; // ebx
  DirectUI::Element *v5; // esi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v8; // esi
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // eax
  int v12; // [esp+10h] [ebp-8h] BYREF
  int v13; // [esp+14h] [ebp-4h] BYREF

  v13 = 0;
  v12 = 0;
  CDBurn_IsUdfAutoCloseEnabled(&v13, &v12);
  v3 = v13;
  v4 = v12;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      10,
      (int)WPP_3eebc2c34df73aac2aaedc4a7851acb1_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v13,
      v12);
  v5 = (DirectUI::Element *)*((_DWORD *)this + 2);
  v6 = StrToID(L"single");
  Descendent = DirectUI::Element::FindDescendent(v5, v6);
  DirectUI::Element::SetSelected(Descendent, v3 != 0);
  v8 = (DirectUI::Element *)*((_DWORD *)this + 2);
  v9 = StrToID(L"multi");
  v10 = DirectUI::Element::FindDescendent(v8, v9);
  DirectUI::Element::SetSelected(v10, v4 != 0);
  *((_DWORD *)this + 4) = v3;
  *((_DWORD *)this + 5) = v4;
}
