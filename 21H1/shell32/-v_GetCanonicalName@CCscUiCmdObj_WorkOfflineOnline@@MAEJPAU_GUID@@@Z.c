/*
 * XREFs of ?v_GetCanonicalName@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAU_GUID@@@Z @ 0x699704E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CCscUiCmdObj_WorkOfflineOnline::v_GetCanonicalName(
        CCscUiCmdObj_WorkOfflineOnline *this,
        struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_CscWorkOfflineOnlineCommand;
  return result;
}
