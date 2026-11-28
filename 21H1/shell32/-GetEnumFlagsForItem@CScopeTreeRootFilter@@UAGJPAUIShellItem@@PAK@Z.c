/*
 * XREFs of ?GetEnumFlagsForItem@CScopeTreeRootFilter@@UAGJPAUIShellItem@@PAK@Z @ 0x6996F720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CScopeTreeRootFilter::GetEnumFlagsForItem(
        CScopeTreeRootFilter *this,
        struct IShellItem *a2,
        unsigned int *a3)
{
  *a3 = *((_DWORD *)this + 2);
  return 0;
}
