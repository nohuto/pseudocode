/*
 * XREFs of ?_AddViewByButton@CControlPanelCategoryModuleInner@@AAEXPAVElement@DirectUI@@@Z @ 0x698AE4BF
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 * Callees:
 *     ?RelPixToPixel@DirectUI@@YGHH@Z @ 0x698CBD64 (-RelPixToPixel@DirectUI@@YGHH@Z.c)
 *     ?DUI_CreateParserWithCallbackFromResource@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@P6GPAVValue@5@PBGPAX@Z5@Z @ 0x698E01AA (-DUI_CreateParserWithCallbackFromResource@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CControlPanelCategoryModuleInner::_AddViewByButton(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // edi
  int v5; // edi
  int v6; // esi
  int v7; // eax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // esi
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // eax
  UINT v12; // eax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // eax
  DirectUI *v15; // [esp+0h] [ebp-F0h]
  DirectUI *v16; // [esp+0h] [ebp-F0h]
  DirectUI *v17; // [esp+0h] [ebp-F0h]
  void *v18; // [esp+4h] [ebp-ECh]
  int v19; // [esp+4h] [ebp-ECh]
  int v20; // [esp+4h] [ebp-ECh]
  struct DirectUI::Element *v21; // [esp+Ch] [ebp-E4h] BYREF
  WCHAR Buffer[110]; // [esp+10h] [ebp-E0h] BYREF

  v3 = StrToID(L"ViewSplitButton");
  Descendent = DirectUI::Element::FindDescendent(a2, v3);
  if ( *((_DWORD *)this + 50)
    || DUI_CreateParserWithCallbackFromResource(
         0,
         0,
         (enum DEVICE_SCALE_FACTOR)((char *)this + 200),
         (HWND)CControlPanelCategoryModuleInner::s_GetSheetCallback,
         *((struct DirectUI::DUIXmlParser ***)this + 35),
         (struct DirectUI::Value *(__stdcall *)(const unsigned __int16 *, void *))v15,
         v18) >= 0 )
  {
    v21 = 0;
    if ( (int)DirectUI::DUIXmlParser::CreateElement(
                *((DirectUI::DUIXmlParser **)this + 50),
                L"CommandElement",
                Descendent,
                0,
                0,
                &v21) >= 0 )
    {
      DirectUI::Element::SetLayoutPos(v21, 2);
      v5 = DirectUI::RelPixToPixel(v15, (int)v18);
      v6 = DirectUI::RelPixToPixel(v16, v19);
      v7 = DirectUI::RelPixToPixel(v17, v20);
      DirectUI::Element::SetPadding(v21, 0, v7, v6, v5);
      DirectUI::Element::SetContentAlign(v21, 4);
      DirectUI::Element::SetActive(v21, 0);
      v8 = StrToID(L"ActionButton");
      v9 = DirectUI::Element::FindDescendent(v21, v8);
      DirectUI::Element::SetActive(v9, 3);
      v10 = StrToID(L"ActionButtonIcon");
      v11 = DirectUI::Element::FindDescendent(v9, v10);
      DirectUI::Element::SetWidth(v11, 0);
      if ( *((_BYTE *)this + 216) )
        v12 = 31061;
      else
        v12 = (*((_BYTE *)this + 187) == 0) + 31062;
      if ( LoadStringW(g_hinst, v12, Buffer, 110) )
      {
        v13 = StrToID(L"ActionButtonLabel");
        v14 = DirectUI::Element::FindDescendent(v9, v13);
        DirectUI::Element::SetContentString(v14, Buffer);
        DirectUI::Element::SetAccName(v9, Buffer);
      }
      else
      {
        GetLastError();
      }
      if ( LoadStringW(g_hinst, 0x7954u, Buffer, 110) )
      {
        DirectUI::Element::SetAccDesc(v21, Buffer);
        DirectUI::Element::SetAccDesc(v9, Buffer);
      }
      else
      {
        GetLastError();
      }
    }
  }
}
