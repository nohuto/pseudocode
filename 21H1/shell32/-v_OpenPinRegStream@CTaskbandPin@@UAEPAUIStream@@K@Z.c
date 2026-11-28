/*
 * XREFs of ?v_OpenPinRegStream@CTaskbandPin@@UAEPAUIStream@@K@Z @ 0x699174E0
 * Callers:
 *     ?Next@CPinnedListEnum@@UAGJKPAPAU_ITEMIDLIST_ABSOLUTE@@PAK@Z @ 0x699169B0 (-Next@CPinnedListEnum@@UAGJKPAPAU_ITEMIDLIST_ABSOLUTE@@PAK@Z.c)
 * Callees:
 *     <none>
 */

struct IStream *__thiscall CTaskbandPin::v_OpenPinRegStream(CTaskbandPin *this, DWORD grfMode)
{
  return SHOpenRegStream2W(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
           L"Favorites",
           grfMode);
}
