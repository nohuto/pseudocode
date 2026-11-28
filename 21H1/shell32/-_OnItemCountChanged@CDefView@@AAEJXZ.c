/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AAEJXZ @ 0x699461AF
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnItemCountDone@CDefView@@AAEXXZ @ 0x6994B3DC (-_OnItemCountDone@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UAGJXZ @ 0x69927560 (-InvalidateTryHarder@CListViewHost@@UAGJXZ.c)
 *     ?_ApplySniffedFolderType@CDefView@@AAEXXZ @ 0x69928867 (-_ApplySniffedFolderType@CDefView@@AAEXXZ.c)
 *     ?_FireTrackEvent@CDefView@@AAEXHH@Z @ 0x69946225 (-_FireTrackEvent@CDefView@@AAEXHH@Z.c)
 */

int __thiscall CDefView::_OnItemCountChanged(CDefView *this)
{
  int v2; // ecx
  void *(__stdcall *v3)(CListViewHost *); // esi
  CListViewHost *v5; // [esp-4h] [ebp-10h]

  qmemcpy((char *)this + 736, &PKEY_Null, 0x14u);
  SafeRelease<ICapabilities>((int *)this + 194);
  if ( !*((_DWORD *)this + 134) )
    CDefView::_ApplySniffedFolderType(this);
  v2 = *((_DWORD *)this + 195);
  if ( v2 && *((_DWORD *)this + 222) )
  {
    v5 = (CListViewHost *)*((_DWORD *)this + 195);
    v3 = *(void *(__stdcall **)(CListViewHost *))(*(_DWORD *)v2 + 164);
    if ( v3 == CListViewHost::InvalidateTryHarder )
      CListViewHost::InvalidateTryHarder(v5);
    else
      ((void (__thiscall *)(_DWORD, CListViewHost *))v3)(*(_DWORD *)(*(_DWORD *)v2 + 164), v5);
  }
  CDefView::_FireTrackEvent(this, 0, 0);
  return 0;
}
