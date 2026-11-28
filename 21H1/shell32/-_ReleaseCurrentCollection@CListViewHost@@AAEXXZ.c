/*
 * XREFs of ?_ReleaseCurrentCollection@CListViewHost@@AAEXXZ @ 0x6994B92A
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z @ 0x6994B420 (-SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z.c)
 *     ?Destroy@CListViewHost@@UAGJXZ @ 0x69978620 (-Destroy@CListViewHost@@UAGJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CListViewHost::_ReleaseCurrentCollection(CListViewHost *this)
{
  int *v2; // ebx
  int v3; // edx

  v2 = (int *)((char *)this + 528);
  v3 = *((_DWORD *)this + 132);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 60))(
      *(_DWORD *)(*(_DWORD *)v3 + 60),
      v3,
      *((_DWORD *)this + 133));
    *((_DWORD *)this + 133) = 0;
    SafeRelease<IBrowserProgressSessionProvider>(v2);
  }
  SafeRelease<ICapabilities>((int *)this + 167);
}
