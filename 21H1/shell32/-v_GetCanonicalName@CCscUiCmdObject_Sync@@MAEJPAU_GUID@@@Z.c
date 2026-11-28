/*
 * XREFs of ?v_GetCanonicalName@CCscUiCmdObject_Sync@@MAEJPAU_GUID@@@Z @ 0x69970500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CCscUiCmdObject_Sync::v_GetCanonicalName(CCscUiCmdObject_Sync *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_CscSyncCommand;
  return result;
}
