/*
 * XREFs of ?v_SetChangeCount@CTaskbandPin@@UAEJK@Z @ 0x69BA0B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CTaskbandPin::v_SetChangeCount(CTaskbandPin *this, unsigned int pvData)
{
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
    L"FavoritesChanges",
    4u,
    &pvData,
    4u);
  return 0;
}
