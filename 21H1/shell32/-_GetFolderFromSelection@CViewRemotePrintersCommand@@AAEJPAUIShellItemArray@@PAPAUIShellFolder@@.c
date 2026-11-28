/*
 * XREFs of ?_GetFolderFromSelection@CViewRemotePrintersCommand@@AAEJPAUIShellItemArray@@PAPAUIShellFolder@@@Z @ 0x69A9D24A
 * Callers:
 *     ?GetState@CViewRemotePrintersCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A0D440 (-GetState@CViewRemotePrintersCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?Invoke@CViewRemotePrintersCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A410 (-Invoke@CViewRemotePrintersCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 */

int __thiscall CViewRemotePrintersCommand::_GetFolderFromSelection(
        CViewRemotePrintersCommand *this,
        struct IShellItemArray *a2,
        struct IShellFolder **a3)
{
  int EstimatedCount; // esi
  int v5; // [esp+10h] [ebp-18h]
  void *v6[5]; // [esp+14h] [ebp-14h] BYREF

  EstimatedCount = 0;
  *a3 = 0;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2);
    if ( EstimatedCount >= 0 )
    {
      if ( v5 )
      {
        v6[0] = 0;
        v6[4] = 0;
        EstimatedCount = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, _DWORD, void **))a2->lpVtbl->GetItemAt)(
                           a2->lpVtbl->GetItemAt,
                           a2,
                           0,
                           v6);
        if ( EstimatedCount >= 0 )
          EstimatedCount = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, struct IShellFolder **))(*(_DWORD *)v6[0] + 12))(
                             *(_DWORD *)(*(_DWORD *)v6[0] + 12),
                             v6[0],
                             0,
                             &BHID_SFObject,
                             &_GUID_000214e6_0000_0000_c000_000000000046,
                             a3);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
      }
    }
  }
  return EstimatedCount;
}
