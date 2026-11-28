/*
 * XREFs of ?OnDestroy@CControlPanelLink@@UAEXXZ @ 0x698E2E80
 * Callers:
 *     <none>
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ??_GCControlPanelNavLinkCommand@@QAEPAXI@Z @ 0x69B351CC (--_GCControlPanelNavLinkCommand@@QAEPAXI@Z.c)
 */

void __thiscall CControlPanelLink::OnDestroy(CControlPanelLink *this)
{
  CControlPanelNavLinkCommand *v2; // ecx

  CoTaskMemFree(*((LPVOID *)this + 36));
  CoTaskMemFree(*((LPVOID *)this + 37));
  *((_DWORD *)this + 37) = 0;
  Str_SetPtrW((LPWSTR *)this + 55, 0);
  v2 = (CControlPanelNavLinkCommand *)*((_DWORD *)this + 59);
  if ( v2 )
  {
    CControlPanelNavLinkCommand::`scalar deleting destructor'(v2, *((_DWORD *)this + 59));
    *((_DWORD *)this + 59) = 0;
  }
  CoTaskMemFree(*((LPVOID *)this + 46));
  CoTaskMemFree(*((LPVOID *)this + 48));
  DirectUI::Element::OnDestroy(this);
}
