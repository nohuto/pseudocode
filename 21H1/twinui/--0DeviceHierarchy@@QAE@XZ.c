/*
 * XREFs of ??0DeviceHierarchy@@QAE@XZ @ 0x10405379
 * Callers:
 *     ??$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x10376618 (--$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     ??0FlowUIBase@@QAE@XZ @ 0x1037CDEE (--0FlowUIBase@@QAE@XZ.c)
 */

DeviceHierarchy *__thiscall DeviceHierarchy::DeviceHierarchy(DeviceHierarchy *this)
{
  DeviceHierarchy *result; // eax

  FlowUIBase::FlowUIBase(this);
  *(_DWORD *)this = &DeviceHierarchy::`vftable';
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 67) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 70) = 0;
  *((_DWORD *)this + 71) = 0;
  result = this;
  *((_DWORD *)this + 45) = 2;
  return result;
}
