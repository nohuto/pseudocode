/*
 * XREFs of _DPA_Sort@12 @ 0x100AB220
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CBA2B (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@.c)
 * Callees:
 *     _DPA_MergeSort @ 0x100AB26A (_DPA_MergeSort.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

BOOL __stdcall DPA_Sort(HDPA hdpa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  _DWORD v4[5]; // [esp+0h] [ebp-18h] BYREF

  if ( !pfnCompare )
    return 0;
  v4[3] = *(_DWORD *)hdpa;
  v4[0] = *((_DWORD *)hdpa + 1);
  v4[1] = pfnCompare;
  v4[2] = lParam;
  return ((int (__thiscall *)(_DWORD *))DPA_MergeSort)(v4);
}
