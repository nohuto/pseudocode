/*
 * XREFs of ??0CSyncSettingsProvider@@QAE@XZ @ 0x1035B625
 * Callers:
 *     ??$MakeAndInitialize@VCSyncSettingsProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1035B5CC (--$MakeAndInitialize@VCSyncSettingsProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISettingsProvider@@@WRL@Microsoft@@QAE@XZ @ 0x1035A645 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISettingsProvider@@@WRL@Microsoft@@QA.c)
 */

CSyncSettingsProvider *__thiscall CSyncSettingsProvider::CSyncSettingsProvider(CSyncSettingsProvider *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsProvider>(this);
  *(_DWORD *)this = &CSyncSettingsProvider::`vftable';
  *((_WORD *)this + 6) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  return this;
}
