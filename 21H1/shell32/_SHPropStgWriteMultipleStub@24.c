/*
 * XREFs of _SHPropStgWriteMultipleStub@24 @ 0x69A961B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHPropStgWriteMultipleStub(
        IPropertyStorage *pps,
        UINT *puCodePage,
        ULONG cpspec,
        const PROPSPEC rgpspec[],
        PROPVARIANT rgvar[],
        PROPID propidNameFirst)
{
  return SHPropStgWriteMultiple(pps, puCodePage, cpspec, rgpspec, rgvar, propidNameFirst);
}
