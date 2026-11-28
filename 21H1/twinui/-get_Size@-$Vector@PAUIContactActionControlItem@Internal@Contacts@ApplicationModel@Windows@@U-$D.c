/*
 * XREFs of ?get_Size@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJPAI@Z @ 0x1021E660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::get_Size(
        RTL_SRWLOCK *a1,
        PVOID *a2)
{
  RTL_SRWLOCK *v2; // ecx

  v2 = a1 + 17;
  *a2 = 0;
  if ( a1[16].Ptr == (PVOID)1 )
  {
    if ( (int)v2->Ptr >= 0 )
      ++v2->Ptr;
  }
  else
  {
    AcquireSRWLockShared(v2);
  }
  *a2 = a1[11].Ptr;
  if ( a1 != (RTL_SRWLOCK *)-64 )
  {
    if ( a1[16].Ptr == (PVOID)1 )
      --a1[17].Ptr;
    else
      ReleaseSRWLockShared(a1 + 17);
  }
  return 0;
}
