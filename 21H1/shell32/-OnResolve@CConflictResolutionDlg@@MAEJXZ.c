/*
 * XREFs of ?OnResolve@CConflictResolutionDlg@@MAEJXZ @ 0x69BF8B00
 * Callers:
 *     ?s_ResolveNotifyHandler@CConflictResolutionDlg@@KGHIIJPAJPAX@Z @ 0x69BFA280 (-s_ResolveNotifyHandler@CConflictResolutionDlg@@KGHIIJPAJPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SGJIPAUCONFIRM_CONFLICT_RESULT_INFO@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF80BD (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 *     ?_GetShellItems@CConflictResolutionDlg@@AAEJPAIPAPAPAUIShellItem@@@Z @ 0x69BF91D1 (-_GetShellItems@CConflictResolutionDlg@@AAEJPAIPAPAPAUIShellItem@@@Z.c)
 *     ?CreateInstance@CSimpleReconcileInitiator@@SGJP6GJJKK@ZJABU_GUID@@PAPAX@Z @ 0x69CBF38B (-CreateInstance@CSimpleReconcileInitiator@@SGJP6GJJKK@ZJABU_GUID@@PAPAX@Z.c)
 *     ?GetReconcilerClsid@@YGJPAPAUIShellItem@@IPAU_GUID@@@Z @ 0x69CBF3E3 (-GetReconcilerClsid@@YGJPAPAUIShellItem@@IPAU_GUID@@@Z.c)
 *     ?SHOLEMerge@@YGJABU_GUID@@PAUIReconcileInitiator@@PAPAUIShellItem@@IKPAUHWND__@@3PAJ@Z @ 0x69CBF595 (-SHOLEMerge@@YGJABU_GUID@@PAUIReconcileInitiator@@PAPAUIShellItem@@IKPAUHWND__@@3PAJ@Z.c)
 */

int __thiscall CConflictResolutionDlg::OnResolve(CConflictResolutionDlg *this)
{
  int (__stdcall *v2)(int, unsigned int, unsigned int); // ecx
  struct IShellItem **v3; // ecx
  int v4; // eax
  INT_PTR v6; // [esp-4h] [ebp-48h]
  unsigned int v7; // [esp+0h] [ebp-44h]
  const struct _GUID *v8; // [esp+0h] [ebp-44h]
  HWND v9; // [esp+0h] [ebp-44h]
  struct _GUID *v10; // [esp+4h] [ebp-40h]
  void **v11; // [esp+4h] [ebp-40h]
  int *v12; // [esp+4h] [ebp-40h]
  struct IReconcileInitiator *v13; // [esp+10h] [ebp-34h] BYREF
  struct IShellItem *v14; // [esp+14h] [ebp-30h] BYREF
  HWND__ v15; // [esp+24h] [ebp-20h] BYREF
  int v16; // [esp+28h] [ebp-1Ch] BYREF
  struct IShellItem **unused; // [esp+2Ch] [ebp-18h] BYREF
  void *ppv; // [esp+30h] [ebp-14h] BYREF
  int v19; // [esp+40h] [ebp-4h]

  if ( !*((_BYTE *)this + 212)
    && CConflictResolutionDlg::_GetShellItems(this, (unsigned int *)&v13, &unused) >= 0
    && GetReconcilerClsid(&v14, v7, v10) >= 0 )
  {
    ppv = 0;
    v19 = 0;
    if ( CSimpleReconcileInitiator::CreateInstance(v2, &ppv, v8, v11) >= 0 )
    {
      v4 = SHOLEMerge((const struct _GUID *)unused, v13, v3, *((_DWORD *)this + 41), (unsigned int)v3, &v15, v9, v12);
      if ( !v4 || v4 == 266242 )
      {
        v16 = 0;
        unused = 0;
        if ( v15.unused >= 0 && v15.unused < *((_DWORD *)this + 52) )
          unused = (struct IShellItem **)v15.unused;
        if ( CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
               1u,
               (int)&v16,
               *((_DWORD **)this + 59)) >= 0 )
        {
          LODWORD(v6) = 1;
          **((_DWORD **)this + 58) = 0;
          EndDialog(*((HWND *)this + 41), v6);
        }
      }
    }
    v19 = 1;
    if ( ppv )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    v19 = -1;
  }
  return 1;
}
