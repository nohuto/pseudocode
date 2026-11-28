/*
 * XREFs of ?RuntimeClassInitialize@CScreenshotDataProviderHandler@@QAEJ$$QAV?$CAutoHandle@PAUHBITMAP__@@@@@Z @ 0x103FB728
 * Callers:
 *     ??$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V?$CAutoHandle@PAUHBITMAP__@@@@@Details@WRL@Microsoft@@YGJPAPAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@$$QAV?$CAutoHandle@PAUHBITMAP__@@@@@Z @ 0x103F8A64 (--$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@Applica.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CScreenshotDataProviderHandler::RuntimeClassInitialize(_DWORD *this, _DWORD *a2)
{
  _DWORD *v2; // eax
  int v3; // esi
  int v4; // edi
  int v5; // eax
  int v7; // [esp+Ch] [ebp-8h] BYREF
  _DWORD *v8; // [esp+10h] [ebp-4h]

  v8 = this;
  v2 = operator new(0xCu);
  v3 = (int)v2;
  v4 = 0;
  if ( v2 )
  {
    v2[1] = *a2;
    *v2 = &CRefCountedObject<CAutoHandle<HBITMAP__ *>>::`vftable';
    v2[2] = 0;
  }
  else
  {
    v3 = 0;
  }
  v7 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v7);
  v5 = v8[7];
  v8[7] = v3;
  if ( v5 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    v3 = v8[7];
  }
  if ( !v3 )
    return -2147024882;
  *a2 = 0;
  return v4;
}
