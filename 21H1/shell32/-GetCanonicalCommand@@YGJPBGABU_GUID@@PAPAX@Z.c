/*
 * XREFs of ?GetCanonicalCommand@@YGJPBGABU_GUID@@PAPAX@Z @ 0x698C3564
 * Callers:
 *     ?_AppendOrganizeCommand@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698C7296 (-_AppendOrganizeCommand@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     _EnumCommonTasks@8 @ 0x69AA0630 (_EnumCommonTasks@8.c)
 *     ?_AddCanonicalCommand@CTopViewCommandEnumerator@@AAEJPBG@Z @ 0x69AE300E (-_AddCanonicalCommand@CTopViewCommandEnumerator@@AAEJPBG@Z.c)
 *     ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AAEJPAUIShellItemArray@@HPAKPAPAUIExplorerCommand@@@Z @ 0x69B305AF (-_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AAEJPAUIShellItemArray@@HPAKPAP.c)
 *     ?GetState@COpenCmdPromptAsAdmin@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B5A0D0 (-GetState@COpenCmdPromptAsAdmin@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?GetState@COpenPowershellAsAdmin@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B5A1A0 (-GetState@COpenPowershellAsAdmin@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge GetCanonicalCommand@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v5; // edi
  LPVOID ppv; // [esp+18h] [ebp-14h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  ppv = 0;
  *(_DWORD *)a3 = 0;
  v10 = 0;
  v5 = CoCreateInstance(&CLSID_CommandStore, 0, 1u, &_GUID_3ef82a5e_f7d2_4688_9e64_90614e7820c8, &ppv);
  if ( v5 >= 0 )
    v5 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, const unsigned __int16 *))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           a2,
           a1,
           a3);
  v10 = 1;
  if ( ppv )
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v5;
}
