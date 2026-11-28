/*
 * XREFs of ?SetDateUnitAndInterval@CDateGroupingDescription@@UAGJW4DATE_TIME_UNIT@@PBU_FILETIME@@1@Z @ 0x69A83D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDateGroupingDescription::SetDateUnitAndInterval(_DWORD *a1, int a2, _DWORD *a3, _DWORD *a4)
{
  a1[3] = a2;
  if ( a3 )
  {
    a1[4] = *a3;
    a1[5] = a3[1];
  }
  if ( a4 )
  {
    a1[6] = *a4;
    a1[7] = a4[1];
  }
  return 0;
}
