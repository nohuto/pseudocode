/*
 * XREFs of ?GetPropertyKey@CPropertyValue@@UAGJPAU_tagpropertykey@@@Z @ 0x6996EB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPropertyValue::GetPropertyKey(CPropertyValue *this, struct _tagpropertykey *a2)
{
  qmemcpy(a2, (char *)this + 24, sizeof(struct _tagpropertykey));
  return 0;
}
