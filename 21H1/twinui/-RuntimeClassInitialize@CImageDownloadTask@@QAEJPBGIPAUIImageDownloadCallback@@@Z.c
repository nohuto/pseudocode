/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTask@@QAEJPBGIPAUIImageDownloadCallback@@@Z @ 0x10207724
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@ABQBGAAIPAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YGJPAPAUIImageDownloadTask@@ABQBGAAI$$QAPAVCImageDownloadTaskGroup@@@Z @ 0x10206579 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@ABQBGAAIPAVCImageDownloadTaskGrou.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 */

int __thiscall CImageDownloadTask::RuntimeClassInitialize(
        CImageDownloadTask *this,
        unsigned __int16 *a2,
        unsigned int a3,
        struct IImageDownloadCallback *a4)
{
  int v5; // edi

  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (_DWORD *)this + 9,
         a2,
         0xFFFFFFFF);
  if ( v5 >= 0 )
  {
    *((_DWORD *)this + 8) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(
      (int *)this + 15,
      (int)a4);
  }
  return v5;
}
