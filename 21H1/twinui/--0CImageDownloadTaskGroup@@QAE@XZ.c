/*
 * XREFs of ??0CImageDownloadTaskGroup@@QAE@XZ @ 0x102068D5
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AAPBQBGAAIPAVCImageDownloader@@@Details@WRL@Microsoft@@YGJPAPAVCImageDownloadTaskGroup@@AAPBQBGAAI$$QAPAVCImageDownloader@@@Z @ 0x102065F7 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AAPBQBGAAIPAVCImageDownloader@@@Details@WRL@Mi.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImageDownloadCallback@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x102067E5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImageDownloadCallback@@VFtmBase@23@@.c)
 */

CImageDownloadTaskGroup *__thiscall CImageDownloadTaskGroup::CImageDownloadTaskGroup(CImageDownloadTaskGroup *this)
{
  CImageDownloadTaskGroup *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImageDownloadCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImageDownloadCallback,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CImageDownloadTaskGroup::`vftable'{for `IImageDownloadCallback'};
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImageDownloadCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  InitializeSRWLock((PSRWLOCK)this + 9);
  *((_BYTE *)this + 40) = 0;
  result = this;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  return result;
}
