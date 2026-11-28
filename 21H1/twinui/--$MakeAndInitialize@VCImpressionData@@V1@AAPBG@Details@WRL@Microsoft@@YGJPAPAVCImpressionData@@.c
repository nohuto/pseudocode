/*
 * XREFs of ??$MakeAndInitialize@VCImpressionData@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVCImpressionData@@AAPBG@Z @ 0x101F2F4E
 * Callers:
 *     ?SetActiveImpression@CConnectedSearchShellService@@UAGJPBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x101FD0B0 (-SetActiveImpression@CConnectedSearchShellService@@UAGJPBGW4CONNECTED_QUERY_TYPE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CImpressionData@@QAE@XZ @ 0x10210916 (--0CImpressionData@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CImpressionData@@QAEJPBG@Z @ 0x102111AA (-RuntimeClassInitialize@CImpressionData@@QAEJPBG@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImpressionData,CImpressionData,unsigned short const * &>(
        CImpressionData **a1,
        const unsigned __int16 **a2)
{
  CImpressionData *v4; // eax
  int v5; // esi
  CImpressionData *v6; // eax
  CImpressionData *v7; // ebx
  const unsigned __int16 *v9; // [esp-8h] [ebp-14h]
  CImpressionData *v10; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v4 = (CImpressionData *)operator new(0x110u);
  if ( !v4 )
    return -2147024882;
  v6 = CImpressionData::CImpressionData(v4);
  v9 = *a2;
  v7 = v6;
  v10 = v6;
  v5 = CImpressionData::RuntimeClassInitialize(v6, v9);
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v10);
    *a1 = v7;
    v5 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v5;
}
