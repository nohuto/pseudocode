/*
 * XREFs of ?HandleNotification@CTimeZoneLogicSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z @ 0x1800D88D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18005ADD8 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

void __fastcall CTimeZoneLogicSingleton::HandleNotification(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 8) == 30 )
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(a1 - 168);
}
