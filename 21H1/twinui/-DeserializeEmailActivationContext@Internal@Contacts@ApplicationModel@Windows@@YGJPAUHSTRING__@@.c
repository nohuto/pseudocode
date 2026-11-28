/*
 * XREFs of ?DeserializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAU5@@Z @ 0x10228606
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContact2@234@PAUHSTRING__@@1PAPAUIContactActionControlItem@1234@@Z @ 0x10220811 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJPAUICont.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetStringValue@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@PAPAU6@@Z @ 0x10228A51 (-GetStringValue@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@P.c)
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@@Z @ 0x10228A74 (-Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@@Z.c)
 */

int __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeEmailActivationContext(
        HSTRING a1,
        HSTRING *a2)
{
  int StringValue; // esi
  int v4; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-30h]
  unsigned __int16 **v7; // [esp+4h] [ebp-2Ch]
  int v8; // [esp+Ch] [ebp-24h] BYREF
  const unsigned __int16 *v9; // [esp+10h] [ebp-20h] BYREF
  HSTRING_HEADER v10; // [esp+14h] [ebp-1Ch] BYREF

  v8 = 0;
  v9 = 0;
  *a2 = 0;
  StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
                  (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v8,
                  a1);
  if ( StringValue >= 0 )
  {
    v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, (PCWSTR *)off_10024D3C, v9, v6, v7);
    StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                    (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v8,
                    *(HSTRING *)(v4 + 20),
                    a2);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return StringValue;
}
