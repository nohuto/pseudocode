/*
 * XREFs of ?QueryInterface@VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@W3AGJABU_GUID@@PAPAX@Z @ 0x101592B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::Foundation::Collections::Internal::VectorChangedEventArgs::QueryInterface(
        int a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::Foundation::Collections::Internal::VectorChangedEventArgs::QueryInterface(
           (Windows::Foundation::Collections::Internal::VectorChangedEventArgs *)(a1 - 4),
           a2,
           a3);
}
