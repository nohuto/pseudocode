/*
 * XREFs of ?GetGroupByProperty@CTasksFolderCallback@@UAGJPAU_tagpropertykey@@PAH@Z @ 0x699724F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTasksFolderCallback::GetGroupByProperty(CTasksFolderCallback *this, struct _tagpropertykey *a2, int *a3)
{
  qmemcpy(a2, &PKEY_ApplicationName, sizeof(struct _tagpropertykey));
  *a3 = 1;
  return 0;
}
