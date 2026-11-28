/*
 * XREFs of ?SetPropertyKey@CPartialPropertyChangeOperation@@UAGJABU_tagpropertykey@@@Z @ 0x69971E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPartialPropertyChangeOperation::SetPropertyKey(
        CPartialPropertyChangeOperation *this,
        const struct _tagpropertykey *a2)
{
  int result; // eax

  result = 0;
  qmemcpy((char *)this + 16, a2, 0x14u);
  return result;
}
