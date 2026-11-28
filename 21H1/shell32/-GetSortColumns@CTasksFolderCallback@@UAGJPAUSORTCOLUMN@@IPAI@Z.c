/*
 * XREFs of ?GetSortColumns@CTasksFolderCallback@@UAGJPAUSORTCOLUMN@@IPAI@Z @ 0x69B835F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTasksFolderCallback::GetSortColumns(
        CTasksFolderCallback *this,
        struct SORTCOLUMN *a2,
        unsigned int a3,
        unsigned int *a4)
{
  *a4 = 0;
  return a3 != 0 ? -2147467263 : -2147024809;
}
