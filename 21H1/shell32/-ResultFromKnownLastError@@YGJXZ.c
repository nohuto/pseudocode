/*
 * XREFs of ?ResultFromKnownLastError@@YGJXZ @ 0x6995B6BB
 * Callers:
 *     ?CreateInstance@CEventResult@@SGJHPAPAV1@@Z @ 0x6996C6B1 (-CreateInstance@CEventResult@@SGJHPAPAV1@@Z.c)
 *     ?GetTombstonePath@CBackupLocationManager@@QBEJPAPAG@Z @ 0x699A008B (-GetTombstonePath@CBackupLocationManager@@QBEJPAPAG@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z @ 0x69C0FD17 (-ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall ResultFromKnownLastError()
{
  int result; // eax
  bool v1; // sf

  result = GetLastError();
  v1 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v1 = result < 0;
  }
  if ( !v1 )
    return -2147467259;
  return result;
}
