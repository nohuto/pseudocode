/*
 * XREFs of ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ @ 0x18027F48C
 * Callers:
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x1802659F0 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x180276404 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::LoadSettingsDataOnDemand(InputDialMenuStateModel *this)
{
  int SettingsDataOnDemand; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 337) = 1;
  SettingsDataOnDemand = AppCustomizedMenuMap::LoadSettingsDataOnDemand((InputDialMenuStateModel *)((char *)this + 8));
  v2 = SettingsDataOnDemand;
  if ( SettingsDataOnDemand >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5CB,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)SettingsDataOnDemand);
  return v2;
}
