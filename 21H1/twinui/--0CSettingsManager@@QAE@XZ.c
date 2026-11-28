/*
 * XREFs of ??0CSettingsManager@@QAE@XZ @ 0x10212157
 * Callers:
 *     ??$MakeAndInitialize@VCSettingsManager@@V1@PAVCConnectedSearchTransport@@PBG@Details@WRL@Microsoft@@YGJPAPAVCSettingsManager@@$$QAPAVCConnectedSearchTransport@@$$QAPBG@Z @ 0x101F3015 (--$MakeAndInitialize@VCSettingsManager@@V1@PAVCConnectedSearchTransport@@PBG@Details@WRL@Microso.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ @ 0x100A56FF (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ.c)
 */

CSettingsManager *__thiscall CSettingsManager::CSettingsManager(CSettingsManager *this)
{
  CSettingsManager *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(this);
  *(_DWORD *)this = &CSettingsManager::`vftable';
  *((_DWORD *)this + 3) = 0;
  InitializeSRWLock((PSRWLOCK)this + 4);
  InitializeSRWLock((PSRWLOCK)this + 5);
  InitializeSRWLock((PSRWLOCK)this + 6);
  InitializeSRWLock((PSRWLOCK)this + 7);
  InitializeSRWLock((PSRWLOCK)this + 8);
  InitializeSRWLock((PSRWLOCK)this + 9);
  InitializeSRWLock((PSRWLOCK)this + 10);
  *((_DWORD *)this + 11) = 0;
  result = this;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 12) = 16777472;
  *((_BYTE *)this + 52) = 1;
  *((_DWORD *)this + 14) = 2;
  *((_DWORD *)this + 15) = 16843008;
  *((_WORD *)this + 32) = 257;
  *((_BYTE *)this + 66) = 1;
  return result;
}
