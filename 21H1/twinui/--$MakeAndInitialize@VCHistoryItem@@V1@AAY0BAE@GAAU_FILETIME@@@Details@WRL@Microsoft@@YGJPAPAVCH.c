/*
 * XREFs of ??$MakeAndInitialize@VCHistoryItem@@V1@AAY0BAE@GAAU_FILETIME@@@Details@WRL@Microsoft@@YGJPAPAVCHistoryItem@@AAY0BAE@GAAU_FILETIME@@@Z @ 0x103DE970
 * Callers:
 *     ?CleanupHistoryItems@@YGJ_N@Z @ 0x103DEA8D (-CleanupHistoryItems@@YGJ_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ @ 0x100A56FF (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@CHistoryItem@@QAEJPBGU_FILETIME@@@Z @ 0x103DFEB8 (-RuntimeClassInitialize@CHistoryItem@@QAEJPBGU_FILETIME@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CHistoryItem,CHistoryItem,unsigned short (&)[260],_FILETIME &>(
        CHistoryItem **a1,
        const unsigned __int16 *a2,
        struct _FILETIME *a3)
{
  CHistoryItem *v5; // eax
  CHistoryItem *v6; // esi
  int v7; // edi
  CHistoryItem *v9; // [esp+10h] [ebp-4h] BYREF

  *a1 = 0;
  v5 = (CHistoryItem *)operator new(0x28u);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v5);
  *(_DWORD *)v6 = &CHistoryItem::`vftable';
  *((_DWORD *)v6 + 6) = 0;
  *((_DWORD *)v6 + 7) = 0;
  *((_DWORD *)v6 + 8) = 0;
  v9 = v6;
  v7 = CHistoryItem::RuntimeClassInitialize(v6, a2, *a3);
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v9);
    *a1 = v6;
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v7;
}
