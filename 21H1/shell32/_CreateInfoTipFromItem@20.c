/*
 * XREFs of _CreateInfoTipFromItem@20 @ 0x69A86200
 * Callers:
 *     <none>
 * Callees:
 *     _CreateInfoTipFromItem2@24 @ 0x69A86100 (_CreateInfoTipFromItem2@24.c)
 */

HRESULT __stdcall CreateInfoTipFromItem(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        LONG a3,
        const IID *a4,
        void **a5)
{
  return CreateInfoTipFromItem2(a1, a2, 0, a3, a4, a5);
}
