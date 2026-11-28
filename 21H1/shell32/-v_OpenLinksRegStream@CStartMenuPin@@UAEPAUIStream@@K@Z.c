/*
 * XREFs of ?v_OpenLinksRegStream@CStartMenuPin@@UAEPAUIStream@@K@Z @ 0x69B2F2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct IStream *__thiscall CStartMenuPin::v_OpenLinksRegStream(CStartMenuPin *this, DWORD grfMode)
{
  return SHOpenRegStream2W(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
           L"FavoritesResolve",
           grfMode);
}
