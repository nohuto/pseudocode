/*
 * XREFs of ??0DevicesUI@@QAE@XZ @ 0x10402151
 * Callers:
 *     ??$CreateAndInit@VDevicesUI@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x1037667B (--$CreateAndInit@VDevicesUI@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     ??0FlowUIBase@@QAE@XZ @ 0x1037CDEE (--0FlowUIBase@@QAE@XZ.c)
 */

DevicesUI *__thiscall DevicesUI::DevicesUI(DevicesUI *this)
{
  DevicesUI *result; // eax

  FlowUIBase::FlowUIBase(this);
  *((_DWORD *)this + 66) = &DevicesUI::`vftable'{for `IDeviceElementNotify'};
  *(_DWORD *)this = &DevicesUI::`vftable'{for `FlowUIBase'};
  *((_DWORD *)this + 81) = 0;
  *((_BYTE *)this + 328) = 0;
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 87) = 0;
  *((_DWORD *)this + 88) = 0;
  *((_DWORD *)this + 89) = 0;
  *((_BYTE *)this + 360) = 0;
  *((_DWORD *)this + 93) = 0;
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 95) = 0;
  *((_DWORD *)this + 96) = 0;
  *((_DWORD *)this + 97) = 0;
  *((_BYTE *)this + 392) = 0;
  *((_DWORD *)this + 101) = 0;
  *((_DWORD *)this + 102) = 0;
  *((_DWORD *)this + 103) = 0;
  *((_DWORD *)this + 104) = 0;
  result = this;
  *((_DWORD *)this + 106) = 0;
  *((_DWORD *)this + 107) = 0;
  *((_DWORD *)this + 108) = 0;
  *((_DWORD *)this + 109) = 0;
  *((_DWORD *)this + 112) = 0;
  *((_DWORD *)this + 113) = 0;
  *((_DWORD *)this + 114) = 0;
  *((_DWORD *)this + 115) = 0;
  *((_DWORD *)this + 116) = 0;
  *((_DWORD *)this + 117) = 0;
  *((_DWORD *)this + 68) = 255;
  *((_BYTE *)this + 276) = 1;
  *((_BYTE *)this + 283) = 0;
  *((_DWORD *)this + 83) = -1253259502;
  *((_DWORD *)this + 84) = 200;
  *((_DWORD *)this + 91) = 1214803686;
  *((_DWORD *)this + 92) = 500;
  *((_DWORD *)this + 99) = 1704249039;
  *((_DWORD *)this + 100) = 1000;
  *((_DWORD *)this + 111) = 0;
  return result;
}
