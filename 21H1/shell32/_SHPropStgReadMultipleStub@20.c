/*
 * XREFs of _SHPropStgReadMultipleStub@20 @ 0x69A96190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHPropStgReadMultipleStub(
        IPropertyStorage *pps,
        UINT uCodePage,
        ULONG cpspec,
        const PROPSPEC rgpspec[],
        PROPVARIANT rgvar[])
{
  return SHPropStgReadMultiple(pps, uCodePage, cpspec, rgpspec, rgvar);
}
