/*
 * XREFs of ?v_OpenPinRegStream@CStartMenuPin@@UAEPAUIStream@@K@Z @ 0x69B2F320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct IStream *__thiscall CStartMenuPin::v_OpenPinRegStream(CStartMenuPin *this, DWORD grfMode)
{
  return SHOpenRegStream2W(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
           L"Favorites",
           grfMode);
}
