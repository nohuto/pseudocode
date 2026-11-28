/*
 * XREFs of SHPropStgReadMultipleStub @ 0x18027B940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHPropStgReadMultipleStub(
        IPropertyStorage *pps,
        UINT uCodePage,
        ULONG cpspec,
        const PROPSPEC rgpspec[],
        PROPVARIANT rgvar[])
{
  return SHPropStgReadMultiple(pps, uCodePage, cpspec, rgpspec, rgvar);
}
