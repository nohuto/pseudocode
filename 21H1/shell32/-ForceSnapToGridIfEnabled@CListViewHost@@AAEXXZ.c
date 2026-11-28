/*
 * XREFs of ?ForceSnapToGridIfEnabled@CListViewHost@@AAEXXZ @ 0x6992BBD6
 * Callers:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UAGX_N@Z @ 0x6992B1A0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UAGX_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 */

void __thiscall CListViewHost::ForceSnapToGridIfEnabled(CListViewHost *this)
{
  int v1; // ecx
  int v2; // [esp-14h] [ebp-14h]

  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) && (*(_BYTE *)(v1 + 612) & 4) != 0 )
  {
    v2 = *(_DWORD *)(v1 + 512);
    (*(void (__thiscall **)(_DWORD, int, int, int, _DWORD))(*(_DWORD *)v2 + 324))(
      *(_DWORD *)(*(_DWORD *)v2 + 324),
      v2,
      0x80000,
      0x80000,
      0);
  }
}
