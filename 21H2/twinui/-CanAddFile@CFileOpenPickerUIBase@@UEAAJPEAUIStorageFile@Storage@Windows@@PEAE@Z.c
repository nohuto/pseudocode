/*
 * XREFs of ?CanAddFile@CFileOpenPickerUIBase@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAE@Z @ 0x18030FD80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z @ 0x1803120FC (-_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z.c)
 *     ?_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorageItem@34@@Z @ 0x1803122E0 (-_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorage.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileOpenPickerUIBase::CanAddFile(
        CFileOpenPickerUIBase *this,
        struct Windows::Storage::IStorageFile *a2,
        unsigned __int8 *a3)
{
  CFileOpenPickerUIBase *v6; // rcx
  int ValidatedItem; // ebx
  struct Windows::Storage::IStorageItem *v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  ValidatedItem = CFileOpenPickerUIBase::_GetValidatedItem(v6, a2, &v9);
  if ( ValidatedItem >= 0 )
    ValidatedItem = CFileOpenPickerUIBase::_CanAddValidatedItem(this, v9, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)ValidatedItem;
}
