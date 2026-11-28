/*
 * XREFs of ?SetResourceDisplayName@CFSItemResources@@UAGJPBU_ITEMID_CHILD@@PBGH@Z @ 0x69C15B90
 * Callers:
 *     <none>
 * Callees:
 *     _SHSetLocalizedName@12 @ 0x69A75640 (_SHSetLocalizedName@12.c)
 */

HRESULT __stdcall CFSItemResources::SetResourceDisplayName(
        PCWSTR *this,
        const struct _ITEMID_CHILD *a2,
        PCWSTR pszResModule,
        int idsRes)
{
  return SHSetLocalizedName(this[23], pszResModule, idsRes);
}
