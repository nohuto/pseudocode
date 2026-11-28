/*
 * XREFs of ?Clone@CEnumerableObjectCollection@@UAGJPAPAUIEnumObjects@@@Z @ 0x69A202F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Clone@CEnumerableObjectCollection@@IAEJABU_GUID@@PAPAX@Z @ 0x69A2026C (-Clone@CEnumerableObjectCollection@@IAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CEnumerableObjectCollection::Clone(CEnumerableObjectCollection *this, struct IEnumObjects **a2)
{
  return CEnumerableObjectCollection::Clone(
           (CEnumerableObjectCollection *)((char *)this - 4),
           &_GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
           (void **)a2);
}
