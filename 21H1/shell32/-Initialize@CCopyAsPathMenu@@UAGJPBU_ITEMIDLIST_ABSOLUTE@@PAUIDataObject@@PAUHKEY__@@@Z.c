/*
 * XREFs of ?Initialize@CCopyAsPathMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C739D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCopyAsPathMenu::Initialize(
        IUnknown **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *punk,
        HKEY a4)
{
  IUnknown_Set(this + 3, punk);
  return 0;
}
