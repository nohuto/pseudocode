/*
 * XREFs of ?GetWindow@CRegistryVerbsContextMenu@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800CB920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::GetWindow(CRegistryVerbsContextMenu *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 17);
  return *((_QWORD *)this + 17) == 0LL ? 0x80004001 : 0;
}
