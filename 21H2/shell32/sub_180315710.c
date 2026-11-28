/*
 * XREFs of sub_180315710 @ 0x180315710
 * Callers:
 *     sub_1803120E0 @ 0x1803120E0 (sub_1803120E0.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall sub_180315710(__int64 a1, DWORD *a2, _DWORD *a3, char a4, char a5)
{
  DWORD result; // eax

  if ( (a4 & 4) != 0 )
  {
    result = GetSysColor(13);
    *a2 = result;
    *a3 = 2;
  }
  else if ( (a4 & 8) != 0 )
  {
    result = GetSysColor(13);
    *a2 = result;
    *a3 = 3;
  }
  else
  {
    result = GetSysColor(13);
    *a2 = result;
    *a3 = 1;
  }
  if ( (a5 & 1) != 0 )
  {
    result = GetSysColor(14);
    *a2 = result;
  }
  return result;
}
