/*
 * XREFs of sub_180315680 @ 0x180315680
 * Callers:
 *     sub_180311FD0 @ 0x180311FD0 (sub_180311FD0.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall sub_180315680(__int64 a1, DWORD *a2, _DWORD *a3, char a4, char a5)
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
    *a3 = 4;
  }
  if ( (a5 & 1) != 0 )
  {
    result = GetSysColor(14);
    *a2 = result;
  }
  return result;
}
