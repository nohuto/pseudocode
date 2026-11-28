/*
 * XREFs of ??0FlowUIBase@@QAE@XZ @ 0x1037CDEE
 * Callers:
 *     ??0SharingUI@@QAE@XZ @ 0x1037CE83 (--0SharingUI@@QAE@XZ.c)
 *     ??0DevicesUI@@QAE@XZ @ 0x10402151 (--0DevicesUI@@QAE@XZ.c)
 *     ??0DeviceHierarchy@@QAE@XZ @ 0x10405379 (--0DeviceHierarchy@@QAE@XZ.c)
 * Callees:
 *     ??0?$CElementWithProxy@VElement@DirectUI@@@@QAE@XZ @ 0x1037CD3A (--0-$CElementWithProxy@VElement@DirectUI@@@@QAE@XZ.c)
 */

FlowUIBase *__thiscall FlowUIBase::FlowUIBase(FlowUIBase *this)
{
  CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>(this);
  *((_DWORD *)this + 49) = -1;
  *(_DWORD *)this = &FlowUIBase::`vftable';
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_BYTE *)this + 200) = 0;
  *((_DWORD *)this + 40) = -2147467259;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 55) = 0;
  *((float *)this + 54) = 0.0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 64) = 0;
  return this;
}
