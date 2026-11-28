/*
 * XREFs of ??0CImageDownloadTask@@QAE@XZ @ 0x10206893
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@ABQBGAAIPAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YGJPAPAUIImageDownloadTask@@ABQBGAAI$$QAPAVCImageDownloadTaskGroup@@@Z @ 0x10206579 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@ABQBGAAIPAVCImageDownloadTaskGrou.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBindStatusCallback@@UIImageDownloadTask@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1020677F (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIBindStatusCallback@@UIImageDownloadT.c)
 */

CImageDownloadTask *__thiscall CImageDownloadTask::CImageDownloadTask(CImageDownloadTask *this)
{
  CImageDownloadTask *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBindStatusCallback,IImageDownloadTask,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBindStatusCallback,IImageDownloadTask,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CImageDownloadTask::`vftable';
  *((_DWORD *)this + 1) = &CImageDownloadTask::`vftable'{for `IImageDownloadTask'};
  *((_DWORD *)this + 2) = &CImageDownloadTask::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  InitializeSRWLock((PSRWLOCK)this + 12);
  *((_BYTE *)this + 52) = 0;
  result = this;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  return result;
}
