/*
 * XREFs of ??1?$SP_HLOCAL@G@@QEAA@XZ @ 0x180079170
 * Callers:
 *     _SystemSettings::DataModel::CActivationStateSingleton::ObtainURL_::_1_::dtor$0 @ 0x180233B74 (_SystemSettings--DataModel--CActivationStateSingleton--ObtainURL_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::CPCSystemWindowsSubscriptionStatus_::_1_::dtor$1 @ 0x180233C94 (_SystemSettings--DataModel--CPCSystemWindowsSubscriptionStatus--CPCSystemWindowsSubscriptionStat.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SP_HLOCAL<unsigned short>::~SP_HLOCAL<unsigned short>(void **a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *a1 = 0LL;
  }
  return result;
}
