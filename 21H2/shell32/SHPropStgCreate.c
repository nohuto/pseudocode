/*
 * XREFs of SHPropStgCreate @ 0x18027CC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHPropStgCreate(
        IPropertySetStorage *psstg,
        const IID *const fmtid,
        const CLSID *pclsid,
        DWORD grfFlags,
        DWORD grfMode,
        DWORD dwDisposition,
        IPropertyStorage **ppstg,
        UINT *puCodePage)
{
  return PROPSYS_440(psstg, fmtid, pclsid, grfFlags, grfMode, dwDisposition, ppstg, puCodePage);
}
