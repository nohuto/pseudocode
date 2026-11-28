/*
 * XREFs of ?GetGroupByProperty@CCDBurnFolderViewCB@@UAGJPAU_tagpropertykey@@PAH@Z @ 0x69972130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCDBurnFolderViewCB::GetGroupByProperty(CCDBurnFolderViewCB *this, struct _tagpropertykey *a2, int *a3)
{
  qmemcpy(a2, &PKEY_WhichFolder, sizeof(struct _tagpropertykey));
  *a3 = 1;
  return 0;
}
