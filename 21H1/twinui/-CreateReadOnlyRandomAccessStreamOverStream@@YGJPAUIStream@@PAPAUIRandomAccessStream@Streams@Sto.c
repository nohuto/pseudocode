/*
 * XREFs of ?CreateReadOnlyRandomAccessStreamOverStream@@YGJPAUIStream@@PAPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103F9DEA
 * Callers:
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YGJPAUHBITMAP__@@ABU_GUID@@PAPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103F9D18 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YGJPAUHBITMAP__@@ABU_GUID@@PAPAUIRandomAccessStrea.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReadOnlyWrapperOnRandomAccessStream@@YGJPAUIRandomAccessStream@Streams@Storage@Windows@@PAPAU1234@@Z @ 0x103F9E37 (-CreateReadOnlyWrapperOnRandomAccessStream@@YGJPAUIRandomAccessStream@Streams@Storage@Windows@@P.c)
 */

int __fastcall CreateReadOnlyRandomAccessStreamOverStream(int a1, _DWORD *a2)
{
  int OnlyWrapperOnRandomAccessStream; // esi
  struct Windows::Storage::Streams::IRandomAccessStream *v5; // [esp+0h] [ebp-Ch]
  struct Windows::Storage::Streams::IRandomAccessStream **v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h] BYREF

  v7 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  OnlyWrapperOnRandomAccessStream = CreateRandomAccessStreamOverStream(
                                      a1,
                                      0,
                                      &_GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                      &v7);
  if ( OnlyWrapperOnRandomAccessStream >= 0 )
    OnlyWrapperOnRandomAccessStream = CreateReadOnlyWrapperOnRandomAccessStream(v5, v6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return OnlyWrapperOnRandomAccessStream;
}
