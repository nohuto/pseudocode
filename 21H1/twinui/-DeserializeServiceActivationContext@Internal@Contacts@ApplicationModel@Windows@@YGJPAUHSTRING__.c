/*
 * XREFs of ?DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAU5@1@Z @ 0x1022896C
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContact2@234@PAUHSTRING__@@1PAPAUIContactActionControlItem@1234@@Z @ 0x10220811 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJPAUICont.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetStringValue@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@PAPAU6@@Z @ 0x10228A51 (-GetStringValue@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@P.c)
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@@Z @ 0x10228A74 (-Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@@Z.c)
 */

int __userpurge Windows::ApplicationModel::Contacts::Internal::DeserializeServiceActivationContext@<eax>(
        HSTRING *a1@<edx>,
        HSTRING a2@<ecx>,
        Windows::ApplicationModel::Contacts::Internal *this,
        HSTRING a4,
        HSTRING *a5,
        HSTRING *a6)
{
  HSTRING v7; // esi
  int StringValue; // edi
  int v9; // eax
  int v10; // eax
  unsigned __int16 *v11; // ecx
  HSTRING v12; // eax
  const unsigned __int16 *v14; // [esp+0h] [ebp-44h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-44h]
  unsigned __int16 **v16; // [esp+4h] [ebp-40h]
  unsigned __int16 **v17; // [esp+4h] [ebp-40h]
  int v18; // [esp+10h] [ebp-34h] BYREF
  int v19; // [esp+14h] [ebp-30h] BYREF
  unsigned __int16 *v20; // [esp+18h] [ebp-2Ch]
  HSTRING string; // [esp+1Ch] [ebp-28h] BYREF
  HSTRING v22; // [esp+20h] [ebp-24h] BYREF
  HSTRING_HEADER v23; // [esp+24h] [ebp-20h] BYREF

  v20 = (unsigned __int16 *)this;
  v7 = 0;
  *a1 = 0;
  *(_DWORD *)this = 0;
  v18 = 0;
  v19 = 0;
  StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
                  (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v18,
                  a2);
  if ( StringValue >= 0 )
  {
    WindowsDeleteString(0);
    string = 0;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (PCWSTR *)off_10024D4C, v20, v14, v16);
    StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                    (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v18,
                    *(HSTRING *)(v9 + 20),
                    &string);
    if ( StringValue >= 0 )
    {
      WindowsDeleteString(0);
      v22 = 0;
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (PCWSTR *)off_10024D50, v20, v15, v17);
      StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                      (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v18,
                      *(HSTRING *)(v10 + 20),
                      &v22);
      if ( StringValue < 0 )
      {
        v7 = v22;
      }
      else
      {
        v11 = v20;
        *a1 = string;
        v12 = v22;
        string = 0;
        v22 = 0;
        *(_DWORD *)v11 = v12;
      }
      WindowsDeleteString(v7);
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  return StringValue;
}
