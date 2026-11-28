/*
 * XREFs of ?OnDestroy@CControlPanelLink@@UEAAXXZ @ 0x180434680
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x1800B4930 (Str_SetPtrW.c)
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x180349C98 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 */

void __fastcall CControlPanelLink::OnDestroy(CControlPanelLink *this)
{
  CControlPanelNavLinkCommand *v2; // rcx

  CoTaskMemFree(*((LPVOID *)this + 28));
  CoTaskMemFree(*((LPVOID *)this + 29));
  *((_QWORD *)this + 29) = 0LL;
  g_pfn_Str_SetPtrW((LPWSTR *)this + 42, 0LL);
  v2 = (CControlPanelNavLinkCommand *)*((_QWORD *)this + 45);
  if ( v2 )
  {
    CControlPanelNavLinkCommand::`scalar deleting destructor'(v2);
    *((_QWORD *)this + 45) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 34));
  CoTaskMemFree(*((LPVOID *)this + 36));
  DirectUI::Element::OnDestroy(this);
}
