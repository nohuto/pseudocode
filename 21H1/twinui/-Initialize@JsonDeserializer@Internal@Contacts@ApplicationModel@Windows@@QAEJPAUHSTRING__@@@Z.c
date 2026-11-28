/*
 * XREFs of ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@@Z @ 0x10228A74
 * Callers:
 *     ?DeserializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAU5@@Z @ 0x10228606 (-DeserializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@.c)
 *     ?DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAUIContactAddress@234@@Z @ 0x10228673 (-DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PA.c)
 *     ?DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAU5@1@Z @ 0x1022896C (-DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
        Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *this,
        HSTRING a2)
{
  int v3; // esi
  int ActivationFactory; // esi
  int v5; // edi
  int v6; // esi
  int v8; // [esp+10h] [ebp-24h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+14h] [ebp-20h] BYREF
  int v10; // [esp+28h] [ebp-Ch]

  v10 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonValue",
    0x1Cu,
    0x1Bu);
  v3 = v10;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 1);
  ActivationFactory = RoGetActivationFactory(v3, &_GUID_5f6b544a_2f53_48e1_91a3_f78b50a6345c, (char *)this + 4);
  if ( ActivationFactory >= 0 )
  {
    v8 = 0;
    v5 = *((_DWORD *)this + 1);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    ActivationFactory = (*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v5 + 24))(
                          *(_DWORD *)(*(_DWORD *)v5 + 24),
                          v5,
                          a2,
                          &v8);
    if ( ActivationFactory >= 0 )
    {
      v6 = v8;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this);
      ActivationFactory = (*(int (__thiscall **)(_DWORD, int, Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *))(*(_DWORD *)v6 + 48))(
                            *(_DWORD *)(*(_DWORD *)v6 + 48),
                            v6,
                            this);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  }
  return ActivationFactory;
}
