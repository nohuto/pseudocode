/*
 * XREFs of ?ClearSite@CConditionallySetTemporarySite@@QAEXXZ @ 0x69C22DC1
 * Callers:
 *     ??1CConditionallySetTemporarySite@@QAE@XZ @ 0x69C22CB7 (--1CConditionallySetTemporarySite@@QAE@XZ.c)
 *     ?_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23600 (-_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBind.c)
 *     ?_OnMapDrivePunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23750 (-_OnMapDrivePunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23890 (-_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindC.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __usercall CConditionallySetTemporarySite::ClearSite(CConditionallySetTemporarySite *this@<ecx>, int a2@<esi>)
{
  _DWORD **v3; // ecx
  void *v4; // [esp+4h] [ebp-8h] BYREF

  v3 = *(_DWORD ***)this;
  if ( v3 )
  {
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **, int))**v3)(
           **v3,
           v3,
           &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
           &v4,
           a2) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v4 + 12))(*(_DWORD *)(*(_DWORD *)v4 + 12), v4, 0);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
      v4 = 0;
    }
    (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)this + 8))(
      *(_DWORD *)(**(_DWORD **)this + 8),
      *(_DWORD *)this);
    *(_DWORD *)this = 0;
  }
}
