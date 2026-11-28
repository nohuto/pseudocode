/*
 * XREFs of ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAPAUHSTRING__@@@Z @ 0x10229522
 * Callers:
 *     ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAU5@@Z @ 0x10228D48 (-SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PA.c)
 *     ?SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactActivatedEventArgs@Activation@34@PAPAUHSTRING__@@@Z @ 0x10228DD0 (-SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactActivat.c)
 *     ?SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@0PAPAU5@@Z @ 0x102292EB (-SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIJsonValue@Json@Data@Windows@@@?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIJsonValue@Json@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10209A65 (--$As@UIJsonValue@Json@Data@Windows@@@-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@Q.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
        Windows::ApplicationModel::Contacts::Internal::JsonSerializer *this,
        HSTRING *a2)
{
  int v2; // esi
  int v4; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  *a2 = 0;
  v2 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>::As<Windows::Data::Json::IJsonValue>(this, &v4);
  if ( v2 >= 0 )
    v2 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v4 + 28))(*(_DWORD *)(*(_DWORD *)v4 + 28), v4, a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
  return v2;
}
