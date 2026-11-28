/*
 * XREFs of _ULongSub@12 @ 0x69A16F3E
 * Callers:
 *     _GetAppsInfData@28 @ 0x69A16360 (_GetAppsInfData@28.c)
 *     _PifMgr_OpenProperties@16 @ 0x69A187C0 (_PifMgr_OpenProperties@16.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall ULongSub(ULONG ulMinuend, ULONG ulSubtrahend, ULONG *pulResult)
{
  unsigned int v3; // edx
  int v4; // esi
  HRESULT result; // eax

  if ( v3 > 0x104 )
    v4 = -1;
  else
    v4 = 260 - v3;
  result = v3 > 0x104 ? 0x80070216 : 0;
  *(_DWORD *)ulMinuend = v4;
  return result;
}
