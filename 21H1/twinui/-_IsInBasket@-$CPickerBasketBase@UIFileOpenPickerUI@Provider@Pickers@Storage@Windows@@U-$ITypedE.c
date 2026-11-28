/*
 * XREFs of ?_IsInBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJPAUHSTRING__@@PAE@Z @ 0x10319AEE
 * Callers:
 *     ?ContainsFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAE@Z @ 0x103184E0 (-ContainsFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAE@Z.c)
 * Callees:
 *     ?GetLpcwstr@String@Internal@Windows@@QBEJPAPBG@Z @ 0x102851A8 (-GetLpcwstr@String@Internal@Windows@@QBEJPAPBG@Z.c)
 *     ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x10310FE5 (-_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z.c)
 *     ?_SizeOfString@@YGIPBG@Z @ 0x10311E1C (-_SizeOfString@@YGIPBG@Z.c)
 */

int __thiscall CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_IsInBasket(
        int this,
        HSTRING a2,
        bool *a3)
{
  int Lpcwstr; // esi
  unsigned int v5; // eax
  unsigned __int8 **v6; // ecx
  HSTRING v8; // [esp+Ch] [ebp-1Ch] BYREF
  unsigned __int16 *v9; // [esp+24h] [ebp-4h] BYREF

  v8 = a2;
  *a3 = 0;
  Lpcwstr = Windows::Internal::String::GetLpcwstr(&v8, (const unsigned __int16 **)&v9);
  if ( Lpcwstr >= 0 )
  {
    v5 = _SizeOfString(v9);
    *a3 = CByteHashTable::_GetValue((CByteHashTable *)(this + 52), (unsigned __int8 *)v9, v5, v6, (int *)v6, 0, 0) >= 0;
  }
  return Lpcwstr;
}
