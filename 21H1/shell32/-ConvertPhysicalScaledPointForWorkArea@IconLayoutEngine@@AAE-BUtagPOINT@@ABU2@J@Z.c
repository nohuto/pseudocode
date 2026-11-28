/*
 * XREFs of ?ConvertPhysicalScaledPointForWorkArea@IconLayoutEngine@@AAE?BUtagPOINT@@ABU2@J@Z @ 0x69950CE4
 * Callers:
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AAE?BUtagPOINT@@ABUtagPOINTF@@HAA_N@Z @ 0x6994D4B8 (-GridToPhysicalPosition@IconLayoutEngine@@AAE-BUtagPOINT@@ABUtagPOINTF@@HAA_N@Z.c)
 *     ?GetPhysicalIconPaddingForWorkArea@IconLayoutEngine@@AAE?BUtagPOINT@@J@Z @ 0x69950C9C (-GetPhysicalIconPaddingForWorkArea@IconLayoutEngine@@AAE-BUtagPOINT@@J@Z.c)
 *     ?WorkAreaToGridWorkspace@IconLayoutEngine@@AAE?AUGridWorkspace@@ABUWorkAreaWithDPI@@@Z @ 0x69950E74 (-WorkAreaToGridWorkspace@IconLayoutEngine@@AAE-AUGridWorkspace@@ABUWorkAreaWithDPI@@@Z.c)
 * Callees:
 *     <none>
 */

const struct tagPOINT *__thiscall IconLayoutEngine::ConvertPhysicalScaledPointForWorkArea(
        IconLayoutEngine *this,
        const struct tagPOINT *a2,
        _DWORD *a3,
        int a4)
{
  a2->x = a4 * *a3 / 96;
  a2->y = a4 * a3[1] / 96;
  return a2;
}
