/*
 * XREFs of ?SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@0PAPAU5@@Z @ 0x102292EB
 * Callers:
 *     ?SerializeCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactActivatedEventArgs@Activation@34@PAPAUHSTRING__@@@Z @ 0x10228BB0 (-SerializeCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactActiva.c)
 *     ?SerializeMessageActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactActivatedEventArgs@Activation@34@PAPAUHSTRING__@@@Z @ 0x10229170 (-SerializeMessageActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactAct.c)
 *     ?SerializePostActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactActivatedEventArgs@Activation@34@PAPAUHSTRING__@@@Z @ 0x10229230 (-SerializePostActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactActiva.c)
 *     ?SerializeVideoCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactActivatedEventArgs@Activation@34@PAPAUHSTRING__@@@Z @ 0x102293A0 (-SerializeVideoCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJXZ @ 0x10228B28 (-Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJXZ.c)
 *     ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@0@Z @ 0x102294C1 (-SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@0@Z.c)
 *     ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAPAUHSTRING__@@@Z @ 0x10229522 (-Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAPAUHSTRING__@@@Z.c)
 */

int __userpurge Windows::ApplicationModel::Contacts::Internal::SerializeServiceActivationContext@<eax>(
        HSTRING a1@<edx>,
        HSTRING a2@<ecx>,
        HSTRING *this,
        HSTRING a4,
        HSTRING a5,
        HSTRING *a6)
{
  int v7; // esi
  int v8; // eax
  int v9; // eax
  const unsigned __int16 *v11; // [esp+0h] [ebp-34h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-34h]
  unsigned __int16 **v13; // [esp+4h] [ebp-30h]
  unsigned __int16 **v14; // [esp+4h] [ebp-30h]
  int v15; // [esp+Ch] [ebp-28h] BYREF
  int v16; // [esp+10h] [ebp-24h] BYREF
  HSTRING v17; // [esp+14h] [ebp-20h]
  HSTRING_HEADER v18; // [esp+18h] [ebp-1Ch] BYREF

  v17 = a1;
  v15 = 0;
  v16 = 0;
  *this = 0;
  v7 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize((Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v15);
  if ( v7 >= 0 )
  {
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &v18,
           (PCWSTR *)off_10024D4C,
           (const unsigned __int16 *)v17,
           v11,
           v13);
    v7 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
           (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v15,
           *(HSTRING *)(v8 + 20),
           a2);
    if ( v7 >= 0 )
    {
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &v18,
             (PCWSTR *)off_10024D50,
             (const unsigned __int16 *)v17,
             v12,
             v14);
      v7 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
             (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v15,
             *(HSTRING *)(v9 + 20),
             v17);
      if ( v7 >= 0 )
        v7 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
               (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v15,
               this);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  return v7;
}
