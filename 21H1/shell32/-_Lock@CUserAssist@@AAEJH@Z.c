/*
 * XREFs of ?_Lock@CUserAssist@@AAEJH@Z @ 0x69927A3B
 * Callers:
 *     ?FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z @ 0x699278D0 (-FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z.c)
 *     ?RegisterNotify@CUserAssist@@UAGJP6GHPAXPBU_GUID@@PBGW4tagUAEVENT@@@Z0H@Z @ 0x69968860 (-RegisterNotify@CUserAssist@@UAGJP6GHPAXPBU_GUID@@PBGW4tagUAEVENT@@@Z0H@Z.c)
 *     ?SetEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x69C96C90 (-SetEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z.c)
 * Callees:
 *     <none>
 */

DWORD __thiscall CUserAssist::_Lock(HANDLE *this, int a2)
{
  DWORD result; // eax

  result = WaitForSingleObject(this[3], -(a2 != 0));
  if ( result )
  {
    if ( result == 128 )
      return 1;
    else
      return -2147467259;
  }
  return result;
}
