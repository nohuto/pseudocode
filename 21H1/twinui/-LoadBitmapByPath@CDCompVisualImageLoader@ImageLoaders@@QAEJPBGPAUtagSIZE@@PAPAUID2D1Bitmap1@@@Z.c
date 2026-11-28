/*
 * XREFs of ?LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QAEJPBGPAUtagSIZE@@PAPAUID2D1Bitmap1@@@Z @ 0x103EE823
 * Callers:
 *     _lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89_::operator() @ 0x103ECA34 (_lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?LoadBitmapHelper@CDCompVisualImageLoader@ImageLoaders@@AAEJPAUIWICBitmapDecoder@@PAUtagSIZE@@PAPAUID2D1Bitmap1@@@Z @ 0x103EE8BB (-LoadBitmapHelper@CDCompVisualImageLoader@ImageLoaders@@AAEJPAUIWICBitmapDecoder@@PAUtagSIZE@@PA.c)
 */

void *__thiscall ImageLoaders::CDCompVisualImageLoader::LoadBitmapByPath(
        ImageLoaders::CDCompVisualImageLoader *this,
        const unsigned __int16 *a2,
        struct tagSIZE *a3,
        struct ID2D1Bitmap1 **a4)
{
  int v4; // edi
  void *v5; // eax
  void *v6; // esi
  void *BitmapHelper; // eax
  unsigned int v9; // [esp+0h] [ebp-14h]
  const char *v10; // [esp+4h] [ebp-10h]
  int v11; // [esp+8h] [ebp-Ch]
  struct IWICBitmapDecoder *v13; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  *a4 = 0;
  a3->cx = 0;
  a3->cy = 0;
  v4 = *(_DWORD *)this;
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, GUID *, unsigned int, _DWORD, struct IWICBitmapDecoder **))(*(_DWORD *)v4 + 12))(
                 *(_DWORD *)(*(_DWORD *)v4 + 12),
                 v4,
                 a2,
                 &GUID_VendorMicrosoftBuiltIn,
                 0x80000000,
                 0,
                 &v13);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    BitmapHelper = (void *)ImageLoaders::CDCompVisualImageLoader::LoadBitmapHelper(this, v13, a3, a4);
    v6 = BitmapHelper;
    if ( (int)BitmapHelper >= 0 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        54,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
        BitmapHelper,
        v9,
        v10,
        v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      52,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
      v5,
      v9,
      v10,
      v11);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return v6;
}
