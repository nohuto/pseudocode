/*
 * XREFs of ?GetTrustLevel@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UAGJPAW4TrustLevel@@@Z @ 0x101C3730
 * Callers:
 *     ?GetTrustLevel@?$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@W3AGJPAW4TrustLevel@@@Z @ 0x10156700 (-GetTrustLevel@-$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@ApplicationMod.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetTrustLevel(
        int a1,
        int *a2)
{
  int v2; // esi
  int v3; // ecx

  v2 = *(_DWORD *)(a1 + 20);
  if ( v2 )
    v3 = (*(int (__thiscall **)(_DWORD))(v2 + 8))(*(_DWORD *)(v2 + 8));
  else
    v3 = 2;
  *a2 = v3;
  return 0;
}
