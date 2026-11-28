/*
 * XREFs of ?AddRef@?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@UAGKXZ @ 0x100D2970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification>::AddRef(
        int a1)
{
  return _InterlockedIncrement((volatile signed __int32 *)(a1 + 36));
}
