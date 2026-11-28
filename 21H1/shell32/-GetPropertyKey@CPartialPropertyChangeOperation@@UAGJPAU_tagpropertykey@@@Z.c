/*
 * XREFs of ?GetPropertyKey@CPartialPropertyChangeOperation@@UAGJPAU_tagpropertykey@@@Z @ 0x69971DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPartialPropertyChangeOperation::GetPropertyKey(
        CPartialPropertyChangeOperation *this,
        struct _tagpropertykey *a2)
{
  qmemcpy(a2, (char *)this + 16, sizeof(struct _tagpropertykey));
  return 0;
}
