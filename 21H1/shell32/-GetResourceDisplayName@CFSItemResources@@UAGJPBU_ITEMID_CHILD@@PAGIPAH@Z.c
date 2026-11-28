/*
 * XREFs of ?GetResourceDisplayName@CFSItemResources@@UAGJPBU_ITEMID_CHILD@@PAGIPAH@Z @ 0x69C14250
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetLocalizedName@16 @ 0x69A74EA0 (_SHGetLocalizedName@16.c)
 */

HRESULT __stdcall CFSItemResources::GetResourceDisplayName(
        PCWSTR *this,
        const struct _ITEMID_CHILD *a2,
        PWSTR pszResModule,
        UINT cch,
        int *pidsRes)
{
  return SHGetLocalizedName(this[23], pszResModule, cch, pidsRes);
}
