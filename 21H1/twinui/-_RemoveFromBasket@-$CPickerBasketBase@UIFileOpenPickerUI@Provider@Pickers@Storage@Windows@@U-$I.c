/*
 * XREFs of ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJPAUHSTRING__@@@Z @ 0x10319B43
 * Callers:
 *     ?RemoveFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@@Z @ 0x10318F30 (-RemoveFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QBEJPAPBG@Z @ 0x102851A8 (-GetLpcwstr@String@Internal@Windows@@QBEJPAPBG@Z.c)
 *     ?_RemoveItem@CByteHashTable@@AAEJPBEIPAEI@Z @ 0x10311A06 (-_RemoveItem@CByteHashTable@@AAEJPBEIPAEI@Z.c)
 *     ?_SizeOfString@@YGIPBG@Z @ 0x10311E1C (-_SizeOfString@@YGIPBG@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316C75 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ?AddPtr@?$CHashTable@XG@@QAEJPBGPAX@Z @ 0x1031807D (-AddPtr@-$CHashTable@XG@@QAEJPBGPAX@Z.c)
 */

int __thiscall CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_RemoveFromBasket(
        HSTRING this,
        HSTRING a2)
{
  int Lpcwstr; // esi
  unsigned int v4; // eax
  unsigned __int8 *v5; // ecx
  int v6; // ecx
  HSTRING v8[7]; // [esp+10h] [ebp-34h] BYREF
  int v9; // [esp+2Ch] [ebp-18h] BYREF
  unsigned __int16 *v10; // [esp+30h] [ebp-14h] BYREF
  int v11; // [esp+40h] [ebp-4h]

  v8[6] = this;
  v8[0] = a2;
  Lpcwstr = Windows::Internal::String::GetLpcwstr(v8, (const unsigned __int16 **)&v10);
  if ( Lpcwstr >= 0 )
  {
    v4 = _SizeOfString(v10);
    if ( CByteHashTable::_RemoveItem((CByteHashTable *)(this + 13), (unsigned __int8 *)v10, v4, v5, (unsigned int)v5) >= 0 )
    {
      v9 = 0;
      v11 = 0;
      Lpcwstr = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
                  (Microsoft::WRL::WeakRef *)(this + 5),
                  &v9);
      if ( Lpcwstr < 0
        || (Lpcwstr = (*(int (__thiscall **)(_DWORD, int, unsigned __int16 *))(*(_DWORD *)v9 + 32))(
                        *(_DWORD *)(*(_DWORD *)v9 + 32),
                        v9,
                        v10),
            Lpcwstr < 0) )
      {
        CHashTable<void,unsigned short>::AddPtr((CByteHashTable *)(this + 13), (unsigned __int8 *)v10, v6);
      }
      else
      {
        Lpcwstr = 0;
      }
      v11 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    }
  }
  return Lpcwstr;
}
