/*
 * XREFs of ?_UnregisterViewSettings@CListViewHost@@AAEXXZ @ 0x6997876B
 * Callers:
 *     ?CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z @ 0x69951460 (-CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z.c)
 *     ?Destroy@CListViewHost@@UAGJXZ @ 0x69978620 (-Destroy@CListViewHost@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CListViewHost::_UnregisterViewSettings(CListViewHost *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 156);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 156))(
      *(_DWORD *)(*(_DWORD *)v2 + 156),
      v2,
      *((_DWORD *)this + 157));
    *((_DWORD *)this + 157) = 0;
  }
}
