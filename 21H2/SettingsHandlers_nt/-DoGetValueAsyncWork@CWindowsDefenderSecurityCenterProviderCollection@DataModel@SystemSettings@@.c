/*
 * XREFs of ?DoGetValueAsyncWork@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAAXXZ @ 0x1801856F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateShieldProviderInfoList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJXZ @ 0x1801857E8 (-PopulateShieldProviderInfoList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@Syste.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::DoGetValueAsyncWork(
        SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *this)
{
  int v2; // ebx
  int v3; // eax
  wil::details::runtime_init_wrapper *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RoInitialize(1LL);
  v3 = SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::PopulateShieldProviderInfoList(this);
  v4 = retaddr;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x120,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)(unsigned int)v3);
  if ( v2 >= 0 )
    RoUninitialize(v4);
}
