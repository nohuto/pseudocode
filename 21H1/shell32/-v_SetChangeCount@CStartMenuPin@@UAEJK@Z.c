/*
 * XREFs of ?v_SetChangeCount@CStartMenuPin@@UAEJK@Z @ 0x69B2F350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CStartMenuPin::v_SetChangeCount(CStartMenuPin *this, unsigned int pvData)
{
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
    L"FavoritesChanges",
    4u,
    &pvData,
    4u);
  return 0;
}
