/*
 * XREFs of ?GetGroupByProperty@CPublishedItemsFolderViewCB@@UAGJPAU_tagpropertykey@@PAH@Z @ 0x69971F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolderViewCB::GetGroupByProperty(
        CPublishedItemsFolderViewCB *this,
        struct _tagpropertykey *a2,
        int *a3)
{
  qmemcpy(a2, &PKEY_Null, sizeof(struct _tagpropertykey));
  *a3 = 1;
  return 0;
}
