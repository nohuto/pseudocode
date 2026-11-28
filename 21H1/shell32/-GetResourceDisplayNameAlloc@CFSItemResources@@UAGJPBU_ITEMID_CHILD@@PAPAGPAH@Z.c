/*
 * XREFs of ?GetResourceDisplayNameAlloc@CFSItemResources@@UAGJPBU_ITEMID_CHILD@@PAPAGPAH@Z @ 0x69C14270
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetLocalizedNameAlloc@12 @ 0x69A74F30 (_SHGetLocalizedNameAlloc@12.c)
 */

void *__stdcall CFSItemResources::GetResourceDisplayNameAlloc(
        const WCHAR **this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3,
        int *a4)
{
  *a3 = 0;
  *a4 = -1;
  return SHGetLocalizedNameAlloc(this[23], a3, a4);
}
