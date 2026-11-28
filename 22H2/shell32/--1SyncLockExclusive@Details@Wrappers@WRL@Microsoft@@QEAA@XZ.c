/*
 * XREFs of ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801DAF38
 * Callers:
 *     ?put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802C4A30 (-put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802C4A90 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?put_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1802C4C80 (-put_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAUIStorageFileQueryResult@Search@Storage@Win.c)
 *     ?put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802C4D00 (-put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802C4D60 (-put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802C4E30 (-put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _CObservableItemCollectionSink::ProcessChanges_::_1_::dtor$0 @ 0x180401BD5 (_CObservableItemCollectionSink--ProcessChanges_--_1_--dtor$0.c)
 *     _CObservableItemCollectionSink::_AppendChange_::_1_::dtor$0 @ 0x1804036C5 (_CObservableItemCollectionSink--_AppendChange_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
    *this = 0LL;
  }
}
