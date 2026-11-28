/*
 * XREFs of ??_GCWaitTask@@EEAAPEAXI@Z @ 0x18029F870
 * Callers:
 *     <none>
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18003A700 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWaitTask@@EEAA@XZ @ 0x18029F498 (--1CWaitTask@@EEAA@XZ.c)
 */

CWaitTask *__fastcall CWaitTask::`scalar deleting destructor'(CWaitTask *this, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  CWaitTask::~CWaitTask(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)this, 0x258u, v4, v5);
    else
      CZeroInitNew::operator delete(this);
  }
  return this;
}
