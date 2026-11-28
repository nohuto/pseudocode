/*
 * XREFs of ?Initialize@CSummaryPage@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69B40160
 * Callers:
 *     <none>
 * Callees:
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 */

int __stdcall CSummaryPage::Initialize(CSummaryPage *this, LPCITEMIDLIST pidl, IUnknown *punk, HKEY a4)
{
  *((_DWORD *)this + 8) = ILClone(pidl);
  IUnknown_Set((IUnknown **)this + 7, punk);
  return 0;
}
