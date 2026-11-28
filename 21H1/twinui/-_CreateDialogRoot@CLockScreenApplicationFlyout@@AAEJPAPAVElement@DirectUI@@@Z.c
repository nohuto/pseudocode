/*
 * XREFs of ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AAEJPAPAVElement@DirectUI@@@Z @ 0x102B1213
 * Callers:
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AAEJXZ @ 0x102B1B22 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AAEJXZ.c)
 * Callees:
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafeElementListenerCB@@@Z @ 0x101A9EB1 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafe.c)
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z @ 0x102B1936 (-_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z.c)
 */

int __thiscall CLockScreenApplicationFlyout::_CreateDialogRoot(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element **a2)
{
  DWORD v2; // eax
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v5; // ecx
  int v6; // esi
  DirectUI::Element *v7; // ecx
  unsigned int v9; // [esp+Ch] [ebp-8h] BYREF
  struct DirectUI::Element *v10; // [esp+10h] [ebp-4h] BYREF

  v2 = dword_1043992C;
  *a2 = 0;
  if ( v2 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(v2)) == 0 )
    v5 = 0;
  else
    v5 = *Value;
  v6 = DirectUI::DUIXmlParser::CreateElement(v5, L"LockScreenApplicationFlyout", 0, 0, &v9, &v10);
  if ( v6 >= 0 )
  {
    v6 = CSafeElementListenerPtr<DirectUI::Element>::AssignListener((_DWORD *)this + 147, (int)v10, (int)this);
    if ( v6 < 0 || (v6 = CLockScreenApplicationFlyout::_SetupAppList(this, v10), v6 < 0) )
    {
      v7 = v10;
    }
    else
    {
      DirectUI::Element::EndDefer(v10, v9);
      v7 = 0;
      *a2 = v10;
      v10 = 0;
    }
    if ( v7 )
      DirectUI::Element::Destroy(v7, 0);
  }
  return v6;
}
