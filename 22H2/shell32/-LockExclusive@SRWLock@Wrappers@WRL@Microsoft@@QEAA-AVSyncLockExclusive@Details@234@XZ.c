/*
 * XREFs of ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180247F88
 * Callers:
 *     ?put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802C4A30 (-put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802C4A90 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?put_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1802C4C80 (-put_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAUIStorageFileQueryResult@Search@Storage@Win.c)
 *     ?put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802C4D00 (-put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802C4D60 (-put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802C4E30 (-put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall Microsoft::WRL::Wrappers::SRWLock::LockExclusive(RTL_SRWLOCK *a1, RTL_SRWLOCK **a2)
{
  AcquireSRWLockExclusive(a1);
  *a2 = a1;
  return a2;
}
