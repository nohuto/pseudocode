/*
 * XREFs of ?GetPropertyKey@CFilterCondition@@UAGJPAU_tagpropertykey@@@Z @ 0x100D23E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFilterCondition::GetPropertyKey(CFilterCondition *this, struct _tagpropertykey *a2)
{
  qmemcpy(a2, (char *)this + 20, sizeof(struct _tagpropertykey));
  return 0;
}
