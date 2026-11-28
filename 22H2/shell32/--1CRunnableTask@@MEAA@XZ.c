/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x18006CB40
 * Callers:
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x18001510C (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??_GCFrameTask@@MEAAPEAXI@Z @ 0x1800311B0 (--_GCFrameTask@@MEAAPEAXI@Z.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x18003236C (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x180041C30 (--_GCGetIconTask@@EEAAPEAXI@Z.c)
 *     ??1CSaveDiskCacheTask@@EEAA@XZ @ 0x18006CAAC (--1CSaveDiskCacheTask@@EEAA@XZ.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x18006D1D8 (--1CGCTask@@MEAA@XZ.c)
 *     ??1CTaskEnumHKCR@@EEAA@XZ @ 0x1800C8F1C (--1CTaskEnumHKCR@@EEAA@XZ.c)
 *     ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z @ 0x18024CC20 (--_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z.c)
 *     ??1CWaitTask@@EEAA@XZ @ 0x18029F498 (--1CWaitTask@@EEAA@XZ.c)
 *     ??1CComCatCacheTask@@UEAA@XZ @ 0x1802CB53C (--1CComCatCacheTask@@UEAA@XZ.c)
 *     ??_GCExtractThumbnailTask@@EEAAPEAXI@Z @ 0x18030B530 (--_GCExtractThumbnailTask@@EEAAPEAXI@Z.c)
 *     ??1CEnumTask@@EEAA@XZ @ 0x18047C698 (--1CEnumTask@@EEAA@XZ.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x18047C764 (--1CEnumThread@@EEAA@XZ.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x18047C820 (--1CFilterTask@@EEAA@XZ.c)
 *     ??_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z @ 0x18047C9F0 (--_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z.c)
 *     ??_ECSortTask@@EEAAPEAXI@Z @ 0x18047CA30 (--_ECSortTask@@EEAAPEAXI@Z.c)
 *     ??_ECFolderThumbnail@@UEAAPEAXI@Z @ 0x1804A62B0 (--_ECFolderThumbnail@@UEAAPEAXI@Z.c)
 *     ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x1804FF580 (--_GCDeleteDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x18050E9BC (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x18050EA1C (--1CSnapRTask@@MEAA@XZ.c)
 *     ??_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z @ 0x180528D80 (--_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x18052A6D4 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x18052B1CC (--1CResultsTaskBase@@MEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x1805751A8 (--1CMNEnumTask@@EEAA@XZ.c)
 *     ??1CIconTask@@EEAA@XZ @ 0x1805759F0 (--1CIconTask@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 7));
  }
}
