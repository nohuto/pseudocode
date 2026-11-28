/*
 * XREFs of ?get_IsApplicable@CPolicySetString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801857E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180186BF0 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPolicySetString::get_IsApplicable(
        SystemSettings::DataModel::CPolicySetString *this,
        bool *a2)
{
  *a2 = (GetCurrentState(this) & 0x10) != 0;
  return 0LL;
}
