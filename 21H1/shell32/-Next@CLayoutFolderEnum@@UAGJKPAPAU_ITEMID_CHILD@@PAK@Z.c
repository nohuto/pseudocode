/*
 * XREFs of ?Next@CLayoutFolderEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69B14750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLayoutFolderEnum::Next(
        CLayoutFolderEnum *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  if ( a4 )
    *a4 = 0;
  return 1;
}
