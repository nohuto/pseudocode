/*
 * XREFs of SHPropStgReadMultiple @ 0x18027CC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHPropStgReadMultiple(
        IPropertyStorage *pps,
        UINT uCodePage,
        ULONG cpspec,
        const PROPSPEC rgpspec[],
        PROPVARIANT rgvar[])
{
  return PROPSYS_441(pps, uCodePage, cpspec, rgpspec, rgvar);
}
