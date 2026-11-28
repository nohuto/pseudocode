/*
 * XREFs of ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ @ 0x180533A8C
 * Callers:
 *     ??_GCContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAAPEAXI@Z @ 0x180533D10 (--_GCContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18003A700 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 *     DSA_Destroy @ 0x1800B1D70 (DSA_Destroy.c)
 */

void __fastcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::~CContextMenuOnContextMenuArrayNoDuplicateVerbs(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this,
        DWORD a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  unsigned int v4; // ebp
  HDSA *v5; // rdi
  __int64 v7; // rsi
  WCHAR *v8; // rdi

  v4 = 0;
  *(_QWORD *)this = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IContextMenu3'};
  v5 = (HDSA *)((char *)this + 216);
  *((_QWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `CObjectWithSite'};
  v7 = 5LL;
  *((_QWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  do
  {
    if ( *v5 )
    {
      DSA_Destroy(*v5);
      *v5 = 0LL;
    }
    ++v4;
    ++v5;
  }
  while ( v4 < 5 );
  v8 = (WCHAR *)((char *)this + 256);
  do
  {
    v8 -= 4;
    Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(v8, a2, a3, a4);
    --v7;
  }
  while ( v7 );
  CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(this);
}
