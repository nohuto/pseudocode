/*
 * XREFs of ?GetView@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UAGJPAPAU?$IVectorView@PAUIPickerFileType@Pickers@Storage@Windows@@@345@@Z @ 0x10332120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@567@@Details@WRL@Microsoft@@UAGKXZ @ 0x10202030 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVe_ea_10202030.c)
 *     ??$Make@V?$SimpleVectorView@PAUIPickerFileType@Pickers@Storage@Windows@@V?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@AAPAV?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@2345@Upermission@12345@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$SimpleVectorView@PAUIPickerFileType@Pickers@Storage@Windows@@V?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@@12@AAPAV?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@$$QAUpermission@?$SimpleVectorView@PAUIPickerFileType@Pickers@Storage@Windows@@V?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@5678@@Z @ 0x1032E20F (--$Make@V-$SimpleVectorView@PAUIPickerFileType@Pickers@Storage@Windows@@V-$Vector@PAUIPickerFile.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::GetView(
        int a1,
        int *a2)
{
  int v2; // ebx
  int v3; // esi
  int v5; // [esp+8h] [ebp-Ch] BYREF
  int v6; // [esp+Ch] [ebp-8h] BYREF
  unsigned __int8 v7; // [esp+13h] [ebp-1h] BYREF

  v2 = 0;
  *a2 = 0;
  v6 = a1;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,XWinRT::IntVersionTag,0>,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>> * &,Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,XWinRT::IntVersionTag,0>::permission>(
    &v5,
    &v6,
    &v7);
  v3 = v5;
  if ( !v5 )
    return -2147024882;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  v5 = 0;
  *a2 = v3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::IIterable<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::Release(v3);
  return v2;
}
