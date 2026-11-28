/*
 * XREFs of ?Destroy@CListViewHost@@UAGJXZ @ 0x69978620
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AAEXXZ @ 0x69949770 (-_ClearVisibleItemCache@CListViewHost@@AAEXXZ.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AAEXXZ @ 0x6994B92A (-_ReleaseCurrentCollection@CListViewHost@@AAEXXZ.c)
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     ?Release@CImageServicesSink@@UAGKXZ @ 0x69969BB0 (-Release@CImageServicesSink@@UAGKXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AAEXXZ @ 0x6996BF30 (-_ReleaseImageServices@CListViewHost@@AAEXXZ.c)
 *     ?ClearSelection@CSelectionManager@@QAEXXZ @ 0x69978745 (-ClearSelection@CSelectionManager@@QAEXXZ.c)
 *     ?_UnregisterViewSettings@CListViewHost@@AAEXXZ @ 0x6997876B (-_UnregisterViewSettings@CListViewHost@@AAEXXZ.c)
 */

int __userpurge CListViewHost::Destroy@<eax>(unsigned int a1@<ebx>, unsigned int a2@<esi>, CListViewHost *this)
{
  int v3; // eax
  int v4; // esi
  int v5; // esi
  int v6; // eax
  HWND v7; // eax
  int v8; // eax
  CImageServicesSink *v9; // eax
  _BYTE v11[12]; // [esp-8h] [ebp-Ch]

  v3 = *((_DWORD *)this + 114);
  if ( (v3 & 0x100) == 0 )
  {
    *(_QWORD *)v11 = __PAIR64__(a1, a2);
    *((_DWORD *)this + 114) = v3 | 0x100;
    CListViewHost::_UnregisterViewSettings((CListViewHost *)((char *)this - 36));
    CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 36));
    CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 36));
    CListViewHost::_ReleaseImageServices((CListViewHost *)((char *)this - 36));
    if ( *((_DWORD *)this + 13) )
    {
      DSA_DestroyCallback(*((HDSA *)this + 13), CListViewHost::s_ClearGroupItemEntry, 0);
      *((_DWORD *)this + 13) = 0;
    }
    v4 = *((_DWORD *)this + 116);
    IUnknown_Set((IUnknown **)(v4 + 16), 0);
    *(_DWORD *)(v4 + 20) = -1;
    v5 = *((_DWORD *)this + 116);
    IUnknown_Set((IUnknown **)(v5 + 24), 0);
    *(_DWORD *)(v5 + 28) = -1;
    CSelectionManager::ClearSelection(*((CSelectionManager **)this + 116));
    v6 = *((_DWORD *)this + 159);
    if ( v6 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD, int, _DWORD, const GUID *, int))(*(_DWORD *)v6 + 36))(
        *(_DWORD *)(*(_DWORD *)v6 + 36),
        v6,
        *((_DWORD *)this + 112),
        -4,
        0,
        &PROPID_ACC_NAME,
        1);
      SafeRelease<ICapabilities>((int *)this + 159);
    }
    v7 = (HWND)*((_DWORD *)this + 112);
    if ( v7 )
    {
      if ( (unsigned int)SendMessageW(v7, 0x101Fu, 0LL, *(LPARAM *)v11) )
        RemoveWindowSubclass(0, *(SUBCLASSPROC *)v11, *(UINT_PTR *)&v11[4]);
      RemoveWindowSubclass(0, *(SUBCLASSPROC *)v11, *(UINT_PTR *)&v11[4]);
    }
    if ( *((_DWORD *)this + 111) )
      RemoveWindowSubclass(0, *(SUBCLASSPROC *)v11, *(UINT_PTR *)&v11[4]);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 10);
    v8 = *((_DWORD *)this + 160);
    if ( v8 )
    {
      *(_DWORD *)(v8 + 8) = 0;
      IUnknown_Set((IUnknown **)(v8 + 16), 0);
      v9 = (CImageServicesSink *)*((_DWORD *)this + 160);
      *((_DWORD *)this + 160) = 0;
      if ( v9 )
        CImageServicesSink::Release(v9);
    }
  }
  return 0;
}
