/*
 * XREFs of ?GetFolderCapabilities@CPublishedItemsFolder@@UAGJW4NSTCFOLDERCAPABILITIES@@PAW42@@Z @ 0x69971F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::GetFolderCapabilities(
        CPublishedItemsFolder *this,
        enum NSTCFOLDERCAPABILITIES a2,
        enum NSTCFOLDERCAPABILITIES *a3)
{
  *a3 = a2 & 1;
  return 0;
}
