/*
 * XREFs of ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QAEJXZ @ 0x102A1F4B
 * Callers:
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AAEXXZ @ 0x1028E93D (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AAEXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QAEJXZ @ 0x1029AE83 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QAEJXZ.c)
 */

void *__thiscall InputDialMenuStateModel::LoadSettingsDataOnDemand(InputDialMenuStateModel *this)
{
  void *SettingsDataOnDemand; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  *((_BYTE *)this + 193) = 1;
  SettingsDataOnDemand = (void *)AppCustomizedMenuMap::LoadSettingsDataOnDemand((InputDialMenuStateModel *)((char *)this + 8));
  v2 = SettingsDataOnDemand;
  if ( (int)SettingsDataOnDemand >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1483,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    SettingsDataOnDemand,
    v4,
    v5,
    savedregs);
  return v2;
}
