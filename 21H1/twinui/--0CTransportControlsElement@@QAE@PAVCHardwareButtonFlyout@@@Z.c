/*
 * XREFs of ??0CTransportControlsElement@@QAE@PAVCHardwareButtonFlyout@@@Z @ 0x103C3DD6
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AAEJXZ @ 0x103C0878 (-Initialize@CHardwareButtonFlyout@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

CTransportControlsElement *__thiscall CTransportControlsElement::CTransportControlsElement(
        CTransportControlsElement *this,
        struct CHardwareButtonFlyout *a2)
{
  CTransportControlsElement *result; // eax

  *((_DWORD *)this + 13) = a2;
  result = this;
  *(_DWORD *)this = &CTransportControlsElement::`vftable';
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 44) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  return result;
}
