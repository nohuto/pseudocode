/*
 * XREFs of ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QAE?AVSyncLockShared@Details@234@XZ @ 0x69ACBB56
 * Callers:
 *     ?get_ContentType@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z @ 0x69ACF670 (-get_ContentType@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z.c)
 *     ?get_FallbackUri@CLauncherOptions@@UAGJPAPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x69ACF6B0 (-get_FallbackUri@CLauncherOptions@@UAGJPAPAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?get_NeighboringFilesQuery@CLauncherOptions@@UAGJPAPAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x69ACF720 (-get_NeighboringFilesQuery@CLauncherOptions@@UAGJPAPAUIStorageFileQueryResult@Search@Storage@Win.c)
 *     ?get_PreferredApplicationDisplayName@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z @ 0x69ACF760 (-get_PreferredApplicationDisplayName@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z.c)
 *     ?get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z @ 0x69ACF7A0 (-get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z.c)
 *     ?get_TargetApplicationPackageFamilyName@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z @ 0x69ACF810 (-get_TargetApplicationPackageFamilyName@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__thiscall Microsoft::WRL::Wrappers::SRWLock::LockShared(RTL_SRWLOCK *this, RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK **result; // eax

  AcquireSRWLockShared(this);
  result = a2;
  *a2 = this;
  return result;
}
