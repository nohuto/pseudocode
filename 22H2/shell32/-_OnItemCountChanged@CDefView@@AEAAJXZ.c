/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18004D48C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004C2F0 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1800D49F4 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18004D510 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x18004D6D8 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnItemCountChanged(CDefView *this)
{
  __int64 v2; // rcx

  *(PROPERTYKEY *)((char *)this + 1168) = PKEY_Null;
  SafeRelease<IShellItemArray>((__int64 *)this + 151);
  if ( !*((_DWORD *)this + 226) )
    CDefView::_ApplySniffedFolderType(this);
  v2 = *((_QWORD *)this + 152);
  if ( v2 && *((_DWORD *)this + 343) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 328LL))(v2);
  CDefView::_FireTrackEvent(this, 0, 0);
  return 0LL;
}
