/*
 * XREFs of ?GetWindow@CRegistryVerbsContextMenu@@UAGJPAPAUHWND__@@@Z @ 0x6996A690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRegistryVerbsContextMenu::GetWindow(CRegistryVerbsContextMenu *this, HWND *a2)
{
  *a2 = (HWND)*((_DWORD *)this + 18);
  return *((_DWORD *)this + 18) != 0 ? 0 : -2147467263;
}
