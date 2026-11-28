/*
 * XREFs of ??0CImmersiveSettingsCache@@QAE@XZ @ 0x100F3C73
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveSettingsCache@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100F66E8 (--$MakeAndInitialize@VCImmersiveSettingsCache@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUn.c)
 * Callees:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PA_N@Z @ 0x100F3D3D (-_ComputeSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PA_N@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIImmersiveSettingsCache@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x100F3F1F (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentW_ea_100F3F1F.c)
 *     ??0CGITRegistrationList@@QAE@XZ @ 0x100FC76C (--0CGITRegistrationList@@QAE@XZ.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

CImmersiveSettingsCache *__thiscall CImmersiveSettingsCache::CImmersiveSettingsCache(CImmersiveSettingsCache *this)
{
  void **v2; // edi
  int *v3; // edi
  size_t v5; // [esp-4h] [ebp-14h]
  char v6; // [esp+Fh] [ebp-1h] BYREF

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>();
  *(_DWORD *)this = &CImmersiveSettingsCache::`vftable';
  *((_DWORD *)this + 5) = &CImmersiveSettingsCache::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 6) = &CImmersiveSettingsCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 13) = &CImmersiveSettingsCache::`vftable'{for `IImmersiveSettingsCache'};
  *((_DWORD *)this + 14) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CGITRegistrationList::CGITRegistrationList((CImmersiveSettingsCache *)((char *)this + 80));
  *((_DWORD *)this + 26) = SHTaskPoolGetUniqueContext();
  InitializeSRWLock((PSRWLOCK)this + 27);
  LODWORD(v5) = 80;
  *((_DWORD *)this + 28) = 0;
  *((_WORD *)this + 58) = 0;
  *((_BYTE *)this + 118) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  memset((char *)this + 140, 0, v5);
  *((_DWORD *)this + 55) = 0;
  v2 = (void **)&dword_10003678;
  do
  {
    CImmersiveSettingsCache::_ComputeSetting(this, *v2, &v6);
    v2 += 7;
  }
  while ( v2 != &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'} );
  v3 = &dword_10003470;
  do
  {
    CImmersiveSettingsCache::_ComputeSetting(this, *v3, &v6);
    v3 += 5;
  }
  while ( v3 != &dword_10003678 );
  return this;
}
