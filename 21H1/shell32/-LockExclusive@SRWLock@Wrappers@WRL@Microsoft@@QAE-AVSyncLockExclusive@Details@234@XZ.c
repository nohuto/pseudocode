/*
 * XREFs of ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QAE?AVSyncLockExclusive@Details@234@XZ @ 0x69A6EB2C
 * Callers:
 *     ??$DoInvoke@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@Z @ 0x69997350 (--$DoInvoke@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@-$EventSource@UIPropertyChangedEventHan.c)
 *     ??$DoInvoke@V_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@@Z @ 0x699973AA (--$DoInvoke@V_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@@-$EventSource@UIBindableVectorChangedEv.c)
 *     ?put_ContentType@CLauncherOptions@@UAGJPAUHSTRING__@@@Z @ 0x69ACF870 (-put_ContentType@CLauncherOptions@@UAGJPAUHSTRING__@@@Z.c)
 *     ?put_FallbackUri@CLauncherOptions@@UAGJPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x69ACF8B0 (-put_FallbackUri@CLauncherOptions@@UAGJPAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?put_NeighboringFilesQuery@CLauncherOptions@@UAGJPAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x69ACF9F0 (-put_NeighboringFilesQuery@CLauncherOptions@@UAGJPAUIStorageFileQueryResult@Search@Storage@Windo.c)
 *     ?put_PreferredApplicationDisplayName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z @ 0x69ACFA50 (-put_PreferredApplicationDisplayName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z @ 0x69ACFA90 (-put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z.c)
 *     ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z @ 0x69ACFB10 (-put_TargetApplicationPackageFamilyName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__thiscall Microsoft::WRL::Wrappers::SRWLock::LockExclusive(RTL_SRWLOCK *this, RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK **result; // eax

  AcquireSRWLockExclusive(this);
  result = a2;
  *a2 = this;
  return result;
}
