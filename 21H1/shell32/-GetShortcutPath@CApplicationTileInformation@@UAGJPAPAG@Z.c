/*
 * XREFs of ?GetShortcutPath@CApplicationTileInformation@@UAGJPAPAG@Z @ 0x69BE5100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CApplicationTileInformation::GetShortcutPath(CApplicationTileInformation *this, unsigned __int16 **a2)
{
  return CApplicationTileInformation::_GetPathToCommit((char *)this - 4, this, a2);
}
