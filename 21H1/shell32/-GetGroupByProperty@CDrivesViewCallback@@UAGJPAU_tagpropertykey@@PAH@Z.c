/*
 * XREFs of ?GetGroupByProperty@CDrivesViewCallback@@UAGJPAU_tagpropertykey@@PAH@Z @ 0x69973670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDrivesViewCallback::GetGroupByProperty(CDrivesViewCallback *this, struct _tagpropertykey *a2, int *a3)
{
  qmemcpy(a2, &PKEY_ItemTypeText, sizeof(struct _tagpropertykey));
  *a3 = 1;
  return 0;
}
