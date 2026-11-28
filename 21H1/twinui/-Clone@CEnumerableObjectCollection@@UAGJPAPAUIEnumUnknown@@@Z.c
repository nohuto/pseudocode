/*
 * XREFs of ?Clone@CEnumerableObjectCollection@@UAGJPAPAUIEnumUnknown@@@Z @ 0x101D5110
 * Callers:
 *     <none>
 * Callees:
 *     ?Clone@CEnumerableObjectCollection@@IAEJABU_GUID@@PAPAX@Z @ 0x101D5076 (-Clone@CEnumerableObjectCollection@@IAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CEnumerableObjectCollection::Clone(CEnumerableObjectCollection *this, struct IEnumUnknown **a2)
{
  return CEnumerableObjectCollection::Clone(
           (CEnumerableObjectCollection *)((char *)this - 8),
           &_GUID_00000100_0000_0000_c000_000000000046,
           (void **)a2);
}
