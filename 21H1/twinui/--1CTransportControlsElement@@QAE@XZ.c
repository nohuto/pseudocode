/*
 * XREFs of ??1CTransportControlsElement@@QAE@XZ @ 0x103C3E16
 * Callers:
 *     ??1CHardwareButtonFlyout@@QAE@XZ @ 0x103BFEFE (--1CHardwareButtonFlyout@@QAE@XZ.c)
 * Callees:
 *     ??1CTransportControlsManager@@QAE@XZ @ 0x103C7C20 (--1CTransportControlsManager@@QAE@XZ.c)
 */

void __thiscall CTransportControlsElement::~CTransportControlsElement(CTransportControlsElement *this)
{
  CTransportControlsManager *v2; // edi
  DirectUI::Element *v3; // ecx
  DirectUI::Element *v4; // ecx
  DirectUI::Element *v5; // ecx
  DirectUI::Element *v6; // ecx

  v2 = (CTransportControlsManager *)*((_DWORD *)this + 12);
  *(_DWORD *)this = &CTransportControlsElement::`vftable';
  if ( v2 )
  {
    CTransportControlsManager::~CTransportControlsManager(v2);
    operator delete(v2);
  }
  v3 = (DirectUI::Element *)*((_DWORD *)this + 5);
  if ( v3 )
  {
    DirectUI::Element::RemoveListener(v3, this);
    *((_DWORD *)this + 5) = 0;
  }
  v4 = (DirectUI::Element *)*((_DWORD *)this + 6);
  if ( v4 )
  {
    DirectUI::Element::RemoveListener(v4, this);
    *((_DWORD *)this + 6) = 0;
  }
  v5 = (DirectUI::Element *)*((_DWORD *)this + 7);
  if ( v5 )
  {
    DirectUI::Element::RemoveListener(v5, this);
    *((_DWORD *)this + 7) = 0;
  }
  v6 = (DirectUI::Element *)*((_DWORD *)this + 8);
  if ( v6 )
  {
    DirectUI::Element::RemoveListener(v6, this);
    *((_DWORD *)this + 8) = 0;
  }
}
