/*
 * XREFs of SHMultiFileProperties @ 0x1802D96D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHMultiFileProperties(IDataObject *pdtobj, DWORD dwFlags)
{
  return SHLaunchPropSheet((IUnknown *)pdtobj, 0LL, (__int128 *)&CLSID_ShellFileDefExt);
}
