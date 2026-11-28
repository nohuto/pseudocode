/*
 * XREFs of ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAU5@@Z @ 0x10228D48
 * Callers:
 *     _lambda_477adfce6426f1e97986d982739bf91d_::operator() @ 0x1021FFEB (_lambda_477adfce6426f1e97986d982739bf91d_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJXZ @ 0x10228B28 (-Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJXZ.c)
 *     ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@0@Z @ 0x102294C1 (-SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@0@Z.c)
 *     ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAPAUHSTRING__@@@Z @ 0x10229522 (-Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAPAUHSTRING__@@@Z.c)
 */

int __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeEmailActivationContext(HSTRING a1, HSTRING *a2)
{
  int v4; // esi
  int v5; // eax
  const unsigned __int16 *v7; // [esp+0h] [ebp-30h]
  unsigned __int16 **v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+Ch] [ebp-24h] BYREF
  const unsigned __int16 *v10; // [esp+10h] [ebp-20h] BYREF
  HSTRING_HEADER v11; // [esp+14h] [ebp-1Ch] BYREF

  v9 = 0;
  v10 = 0;
  *a2 = 0;
  v4 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize((Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v9);
  if ( v4 >= 0 )
  {
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, (PCWSTR *)off_10024D3C, v10, v7, v8);
    v4 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
           (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v9,
           *(HSTRING *)(v5 + 20),
           a1);
    if ( v4 >= 0 )
      v4 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
             (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v9,
             a2);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return v4;
}
