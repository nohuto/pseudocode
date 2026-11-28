/*
 * XREFs of ?v_OpenLinksRegStream@CTaskbandPin@@UAEPAUIStream@@K@Z @ 0x698C5220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct IStream *__thiscall CTaskbandPin::v_OpenLinksRegStream(CTaskbandPin *this, DWORD grfMode)
{
  return SHOpenRegStream2W(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
           L"FavoritesResolve",
           grfMode);
}
