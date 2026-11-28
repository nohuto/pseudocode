/*
 * XREFs of ?get_IsApplicable@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180049DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::get_IsApplicable(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  v2 = 0;
  *a2 = 0;
  if ( *((_BYTE *)this + 304) || *((_BYTE *)this + 416) && (*((_BYTE *)this + 352) || !*((_DWORD *)this + 100)) )
    v2 = 1;
  *a2 = v2;
  return 0LL;
}
