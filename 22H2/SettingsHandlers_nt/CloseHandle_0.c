/*
 * XREFs of CloseHandle_0 @ 0x180226EC7
 * Callers:
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1801B9160 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
