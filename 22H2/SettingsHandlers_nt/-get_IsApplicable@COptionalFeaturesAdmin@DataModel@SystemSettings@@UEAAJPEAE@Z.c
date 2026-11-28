/*
 * XREFs of ?get_IsApplicable@COptionalFeaturesAdmin@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180166F00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801621F4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesAdmin::get_IsApplicable(
        SystemSettings::DataModel::COptionalFeaturesAdmin *this,
        unsigned __int8 *a2)
{
  *a2 = 0;
  if ( !*((_BYTE *)SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() + 240) )
    *a2 = 0;
  return 0LL;
}
