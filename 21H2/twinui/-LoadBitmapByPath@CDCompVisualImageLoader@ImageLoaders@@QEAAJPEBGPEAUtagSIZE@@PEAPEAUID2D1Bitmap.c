/*
 * XREFs of ?LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z @ 0x18042449C
 * Callers:
 *     _lambda_0af790e3192094fdef1181c773b89a69_::operator() @ 0x180421CD8 (_lambda_0af790e3192094fdef1181c773b89a69_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?LoadBitmapHelper@CDCompVisualImageLoader@ImageLoaders@@AEAAJPEAUIWICBitmapDecoder@@PEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z @ 0x180424570 (-LoadBitmapHelper@CDCompVisualImageLoader@ImageLoaders@@AEAAJPEAUIWICBitmapDecoder@@PEAUtagSIZE@.c)
 */

__int64 __fastcall ImageLoaders::CDCompVisualImageLoader::LoadBitmapByPath(
        ImageLoaders::CDCompVisualImageLoader *this,
        const unsigned __int16 *a2,
        struct tagSIZE *a3,
        struct ID2D1Bitmap1 **a4)
{
  __int64 v6; // rbx
  int BitmapHelper; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct IWICBitmapDecoder *v14; // [rsp+60h] [rbp+8h] BYREF

  *a4 = 0LL;
  *a3 = 0LL;
  v6 = *(_QWORD *)this;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  BitmapHelper = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, GUID *, __int64, _DWORD, struct IWICBitmapDecoder **))(*(_QWORD *)v6 + 24LL))(
                   v6,
                   a2,
                   &GUID_VendorMicrosoftBuiltIn,
                   0x80000000LL,
                   0,
                   &v14);
  v10 = BitmapHelper;
  if ( BitmapHelper >= 0 )
  {
    BitmapHelper = ImageLoaders::CDCompVisualImageLoader::LoadBitmapHelper(this, v14, a3, a4);
    v10 = BitmapHelper;
    if ( BitmapHelper >= 0 )
    {
      v10 = 0;
      goto LABEL_7;
    }
    v11 = 54LL;
  }
  else
  {
    v11 = 52LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
    (const char *)(unsigned int)BitmapHelper);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v10;
}
