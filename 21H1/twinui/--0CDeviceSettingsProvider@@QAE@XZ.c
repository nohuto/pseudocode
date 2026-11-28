/*
 * XREFs of ??0CDeviceSettingsProvider@@QAE@XZ @ 0x1035A675
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceSettingsProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1035A5EC (--$MakeAndInitialize@VCDeviceSettingsProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUn.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISettingsProvider@@@WRL@Microsoft@@QAE@XZ @ 0x1035A645 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISettingsProvider@@@WRL@Microsoft@@QA.c)
 */

CDeviceSettingsProvider *__thiscall CDeviceSettingsProvider::CDeviceSettingsProvider(CDeviceSettingsProvider *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsProvider>(this);
  *(_DWORD *)this = &CDeviceSettingsProvider::`vftable';
  *((_BYTE *)this + 12) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  return this;
}
