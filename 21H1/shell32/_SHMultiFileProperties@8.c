/*
 * XREFs of _SHMultiFileProperties@8 @ 0x69ADF470
 * Callers:
 *     <none>
 * Callees:
 *     _SHLaunchPropSheet@12 @ 0x69ADF419 (_SHLaunchPropSheet@12.c)
 */

HRESULT __stdcall SHMultiFileProperties(IDataObject *pdtobj, DWORD dwFlags)
{
  return SHLaunchPropSheet(pdtobj, 0, &CLSID_ShellFileDefExt);
}
