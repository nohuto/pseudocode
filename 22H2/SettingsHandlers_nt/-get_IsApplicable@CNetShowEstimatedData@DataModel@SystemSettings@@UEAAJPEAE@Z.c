/*
 * XREFs of ?get_IsApplicable@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180091D50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ @ 0x180091E34 (-_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetShowEstimatedData::get_IsApplicable(
        SystemSettings::DataModel::CNetShowEstimatedData *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 208) )
    SystemSettings::DataModel::CNetShowEstimatedData::_Initialize((SystemSettings::DataModel::CNetShowEstimatedData *)((char *)this - 32));
  *a2 = *((_BYTE *)this + 209);
  return 0LL;
}
