/*
 * XREFs of ?get_IsApplicable@CCanLocateLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180186B10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801879D0 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCanLocateLink::get_IsApplicable(
        SystemSettings::DataModel::CCanLocateLink *this,
        unsigned __int8 *a2)
{
  char CurrentState; // al
  unsigned __int8 v4; // dl

  CurrentState = GetCurrentState(this);
  if ( (CurrentState & 5) != 5 || (v4 = 1, (CurrentState & 0x10) != 0) && (CurrentState & 0x30) != 0x30 )
    v4 = 0;
  *a2 = v4;
  return 0LL;
}
