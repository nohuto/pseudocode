/*
 * XREFs of ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1800FD190
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800FC3C4 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x1800C4B50 (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND_.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FD450 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CControlPanelCategoryModuleInner::_AddViewByButton(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rdi
  enum DEVICE_SCALE_FACTOR v6; // r8d
  DirectUI::DUIXmlParser *v7; // rcx
  int v8; // edx
  int v9; // edi
  int v10; // edx
  int v11; // ebx
  int v12; // edx
  int v13; // eax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  UINT v18; // edx
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  struct DirectUI::Element *v21; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[112]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = StrToID(L"ViewSplitButton");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  if ( *((_QWORD *)this + 40)
    || (int)DUI_CreateParserWithCallbackFromResource(
              g_hinst,
              0x3Cu,
              v6,
              0LL,
              (struct DirectUI::DUIXmlParser **)this + 40,
              (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CControlPanelCategoryModuleInner::s_GetSheetCallback,
              *((void **)this + 27)) >= 0 )
  {
    v7 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 40);
    v21 = 0LL;
    if ( (int)DirectUI::DUIXmlParser::CreateElement(v7, L"CommandElement", Descendent, 0LL, 0LL, &v21) >= 0 )
    {
      DirectUI::Element::SetLayoutPos(v21, 2);
      v9 = DirectUI::RelPixToPixel((DirectUI *)0x10, v8);
      v11 = DirectUI::RelPixToPixel((DirectUI *)0x49, v10);
      v13 = DirectUI::RelPixToPixel((DirectUI *)0x10, v12);
      DirectUI::Element::SetPadding(v21, 0, v13, v11, v9);
      DirectUI::Element::SetContentAlign(v21, 4);
      DirectUI::Element::SetActive(v21, 0);
      v14 = StrToID(L"ActionButton");
      v15 = DirectUI::Element::FindDescendent(v21, v14);
      DirectUI::Element::SetActive(v15, 3);
      v16 = StrToID(L"ActionButtonIcon");
      v17 = DirectUI::Element::FindDescendent(v15, v16);
      DirectUI::Element::SetWidth(v17, 0);
      if ( *((_BYTE *)this + 352) )
        v18 = 31061;
      else
        v18 = 31063 - (*((_BYTE *)this + 299) != 0);
      if ( LoadStringW(g_hinst, v18, Buffer, 110) || ResultFromKnownLastError() >= 0 )
      {
        v19 = StrToID(L"ActionButtonLabel");
        v20 = DirectUI::Element::FindDescendent(v15, v19);
        DirectUI::Element::SetContentString(v20, Buffer);
        DirectUI::Element::SetAccName(v15, Buffer);
      }
      if ( LoadStringW(g_hinst, 0x7954u, Buffer, 110) || ResultFromKnownLastError() >= 0 )
      {
        DirectUI::Element::SetAccDesc(v21, Buffer);
        DirectUI::Element::SetAccDesc(v15, Buffer);
      }
    }
  }
}
