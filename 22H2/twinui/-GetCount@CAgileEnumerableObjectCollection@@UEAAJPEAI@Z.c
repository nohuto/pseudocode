/*
 * XREFs of ?GetCount@CAgileEnumerableObjectCollection@@UEAAJPEAI@Z @ 0x180236E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAgileEnumerableObjectCollection::GetCount(CAgileEnumerableObjectCollection *this, unsigned int *a2)
{
  return Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::get_Size(
           *((_QWORD *)this + 6),
           a2);
}
