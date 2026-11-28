/*
 * XREFs of ??1CSettingsFlowController@@EAE@XZ @ 0x1035D0D1
 * Callers:
 *     ??_GCSettingsFlowController@@EAEPAXI@Z @ 0x1035D2E0 (--_GCSettingsFlowController@@EAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CSettingsFlowController::~CSettingsFlowController(CSettingsFlowController *this)
{
  DirectUI::Element *v2; // ecx
  DirectUI::Element *v3; // ecx
  DirectUI::Element *v4; // ecx
  DirectUI::Element *v5; // ecx

  *(_DWORD *)this = &CSettingsFlowController::`vftable';
  if ( *((_DWORD *)this + 4) )
  {
    v2 = (DirectUI::Element *)*((_DWORD *)this + 4);
    if ( v2 )
    {
      DirectUI::Element::RemoveListener(v2, (CSettingsFlowController *)((char *)this + 12));
      *((_DWORD *)this + 4) = 0;
    }
  }
  if ( *((_DWORD *)this + 6) )
  {
    v3 = (DirectUI::Element *)*((_DWORD *)this + 6);
    if ( v3 )
    {
      DirectUI::Element::RemoveListener(v3, (CSettingsFlowController *)((char *)this + 20));
      *((_DWORD *)this + 6) = 0;
    }
  }
  if ( *((_BYTE *)this + 28) )
  {
    UnInitThread();
    UnInitProcessPriv(&_ImageBase);
  }
  v4 = (DirectUI::Element *)*((_DWORD *)this + 6);
  *((_DWORD *)this + 5) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  if ( v4 )
  {
    DirectUI::Element::RemoveListener(v4, (CSettingsFlowController *)((char *)this + 20));
    *((_DWORD *)this + 6) = 0;
  }
  v5 = (DirectUI::Element *)*((_DWORD *)this + 4);
  *((_DWORD *)this + 3) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  if ( v5 )
  {
    DirectUI::Element::RemoveListener(v5, (CSettingsFlowController *)((char *)this + 12));
    *((_DWORD *)this + 4) = 0;
  }
  *((_DWORD *)this + 2) = -1073741823;
}
