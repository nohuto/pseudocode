/*
 * XREFs of ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AAEJPAUIShellItem@@_NPBG22222PAVElement@DirectUI@@@Z @ 0x69C347F0
 * Callers:
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AAEJXZ @ 0x69C349AC (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$element_cast@VShellItemLink@@@@YGPAVShellItemLink@@PAVElement@DirectUI@@@Z @ 0x69B1AD89 (--$element_cast@VShellItemLink@@@@YGPAVShellItemLink@@PAVElement@DirectUI@@@Z.c)
 *     ?SetTarget@ShellItemLink@@QAEJPAUIShellItem@@@Z @ 0x69C2ECAD (-SetTarget@ShellItemLink@@QAEJPAUIShellItem@@@Z.c)
 *     _ResourceStringCoAllocFormatMessage @ 0x69CEC599 (_ResourceStringCoAllocFormatMessage.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_InitializeLocation(
        IndividualConflictsDialogHWNDElement *this,
        struct IShellItem *a2,
        bool a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *Arguments,
        const unsigned __int16 *a8,
        const unsigned __int16 *a9,
        struct DirectUI::Element *a10)
{
  int v10; // esi
  int v11; // edi
  DirectUI::DUIXmlParser **v12; // eax
  DirectUI::DUIXmlParser *v13; // ecx
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v15; // ecx
  DirectUI::Element *v16; // ecx
  ShellItemLink *v18; // [esp+20h] [ebp-28h]
  struct DirectUI::Element *v19; // [esp+24h] [ebp-24h] BYREF
  struct DirectUI::Element *v20; // [esp+28h] [ebp-20h] BYREF
  DirectUI::Element *v21; // [esp+2Ch] [ebp-1Ch]
  unsigned int v22; // [esp+30h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+34h] [ebp-14h] BYREF
  int v24; // [esp+44h] [ebp-4h]

  v22 = 0;
  v21 = a10;
  DirectUI::Element::StartDefer(a10, &v22);
  v24 = 0;
  DirectUI::Element::SetID(a10, a8);
  pv[0] = 0;
  LOBYTE(v24) = 1;
  CoTaskMemFree(0);
  if ( ResourceStringCoAllocFormatMessage((int)g_hinst, 33192, (int)pv, (char)Arguments) >= 0 )
  {
    DirectUI::Element::SetAccName(a10, (const unsigned __int16 *)pv[0]);
    DirectUI::Element::SetID(a10, a9);
  }
  v10 = 0;
  v11 = 0;
  while ( v10 >= 0 )
  {
    if ( a3 )
    {
      if ( !v11 )
        goto LABEL_11;
    }
    else if ( v11 == 1 )
    {
LABEL_11:
      if ( dword_69D41F48 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_69D41F48)) == 0 )
        v15 = 0;
      else
        v15 = *Value;
      v10 = DirectUI::DUIXmlParser::CreateElement(v15, a6, 0, 0, 0, &v20);
      if ( v10 < 0 )
        goto LABEL_24;
      DirectUI::Element::SetID(v20, a4);
      if ( (int)DirectUI::Element::Add(a10, v20) >= 0 )
        goto LABEL_24;
      v16 = v20;
      goto LABEL_23;
    }
    if ( dword_69D41F48 == -1 || (v12 = (DirectUI::DUIXmlParser **)TlsGetValue(dword_69D41F48)) == 0 )
      v13 = 0;
    else
      v13 = *v12;
    v10 = DirectUI::DUIXmlParser::CreateElement(v13, L"idPathLink", 0, 0, 0, &v19);
    if ( v10 < 0 )
      goto LABEL_24;
    DirectUI::Element::SetID(v19, a5);
    v18 = (ShellItemLink *)element_cast<ShellItemLink>(v19);
    if ( ShellItemLink::SetTarget(v18, a2) < 0 || (int)DirectUI::Element::Add(a10, v18) >= 0 )
      goto LABEL_24;
    v16 = v18;
LABEL_23:
    DirectUI::Element::Destroy(v16, 1);
LABEL_24:
    if ( ++v11 >= 2 )
      break;
  }
  LOBYTE(v24) = 2;
  CoTaskMemFree(pv[0]);
  v24 = 3;
  if ( v22 )
  {
    DirectUI::Element::EndDefer(v21, v22);
    v22 = 0;
  }
  return v10;
}
