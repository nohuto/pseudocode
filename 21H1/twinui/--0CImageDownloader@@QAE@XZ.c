/*
 * XREFs of ??0CImageDownloader@@QAE@XZ @ 0x10206925
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloader@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCImageDownloader@@@Z @ 0x101F2EF8 (--$MakeAndInitialize@VCImageDownloader@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCImageDownloader@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImageDownloadedEventHandler@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1020683C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImageDownloadedEventHandler@@VFtmBas.c)
 */

CImageDownloader *__thiscall CImageDownloader::CImageDownloader(CImageDownloader *this)
{
  CImageDownloader *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImageDownloadedEventHandler,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImageDownloadedEventHandler,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CImageDownloader::`vftable'{for `IImageDownloadedEventHandler'};
  *((_DWORD *)this + 1) = &CImageDownloader::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  InitializeSRWLock((PSRWLOCK)this + 9);
  *((_DWORD *)this + 10) = 0;
  result = this;
  *((_DWORD *)this + 11) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_DWORD *)this + 13) = 0;
  return result;
}
