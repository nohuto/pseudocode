/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@WRL@Microsoft@@UAE@XZ @ 0x101E2202
 * Callers:
 *     ??0ApplicationIdentityInfo@@QAE@PAUHSTRING__@@PBG11KKPAUIInspectable@@@Z @ 0x101E20F4 (--0ApplicationIdentityInfo@@QAE@PAUHSTRING__@@PBG11KKPAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>(
        CWRLObjectWithGITSite *this)
{
  *((_DWORD *)this + 12) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 10);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
