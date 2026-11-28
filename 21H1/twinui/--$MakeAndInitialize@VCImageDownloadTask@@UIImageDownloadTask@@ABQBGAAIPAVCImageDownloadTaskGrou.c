/*
 * XREFs of ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@ABQBGAAIPAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YGJPAPAUIImageDownloadTask@@ABQBGAAI$$QAPAVCImageDownloadTaskGroup@@@Z @ 0x10206579
 * Callers:
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QAEJPBQBGIPAUIImageDownloadedEventHandler@@@Z @ 0x10207759 (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QAEJPBQBGIPAUIImageDownloadedEventHandler@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CImageDownloadTask@@QAE@XZ @ 0x10206893 (--0CImageDownloadTask@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CImageDownloadTask@@QAEJPBGIPAUIImageDownloadCallback@@@Z @ 0x10207724 (-RuntimeClassInitialize@CImageDownloadTask@@QAEJPBGIPAUIImageDownloadCallback@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup *>(
        _DWORD *a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        struct IImageDownloadCallback **a4)
{
  CImageDownloadTask *v6; // eax
  int v7; // ebx
  CImageDownloadTask *v8; // edi

  *a1 = 0;
  v6 = (CImageDownloadTask *)operator new(0x40u);
  if ( !v6 )
    return -2147024882;
  v8 = CImageDownloadTask::CImageDownloadTask(v6);
  v7 = CImageDownloadTask::RuntimeClassInitialize(v8, *a2, *a3, *a4);
  if ( v7 >= 0 )
    v7 = (**(int (__thiscall ***)(_DWORD, CImageDownloadTask *, GUID *, _DWORD *))v8)(
           **(_DWORD **)v8,
           v8,
           &_GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044,
           a1);
  if ( v8 )
    (*(void (__thiscall **)(_DWORD, CImageDownloadTask *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  return v7;
}
