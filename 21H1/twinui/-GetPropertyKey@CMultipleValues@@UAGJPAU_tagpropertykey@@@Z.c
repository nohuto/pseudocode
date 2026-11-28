/*
 * XREFs of ?GetPropertyKey@CMultipleValues@@UAGJPAU_tagpropertykey@@@Z @ 0x100D2230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMultipleValues::GetPropertyKey(CMultipleValues *this, struct _tagpropertykey *a2)
{
  qmemcpy(a2, (char *)this + 8, sizeof(struct _tagpropertykey));
  return 0;
}
