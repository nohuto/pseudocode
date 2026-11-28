/*
 * XREFs of ?QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFreeThreadedConflictDialogProxyWrapper::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CFreeThreadedConflictDialogProxyWrapper::QueryInterface(
           (CFreeThreadedConflictDialogProxyWrapper *)(a1 - 4),
           a2,
           a3);
}
