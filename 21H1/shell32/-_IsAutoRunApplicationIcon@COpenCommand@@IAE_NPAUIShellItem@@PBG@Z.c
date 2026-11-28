/*
 * XREFs of ?_IsAutoRunApplicationIcon@COpenCommand@@IAE_NPAUIShellItem@@PBG@Z @ 0x69A9DCC6
 * Callers:
 *     ?GetIcon@COpenCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x698B3B60 (-GetIcon@COpenCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z @ 0x69936624 (-GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetMountPoint@CMountPoint@@SGJPAUIShellItem@@PAPAV1@@Z @ 0x69B92FD6 (-GetMountPoint@CMountPoint@@SGJPAUIShellItem@@PAPAV1@@Z.c)
 */

bool __thiscall COpenCommand::_IsAutoRunApplicationIcon(
        COpenCommand *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  bool v3; // bl
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // esi
  struct CMtPtLocal *v5; // edi
  struct IShellItem *v7; // [esp+0h] [ebp-2Ch]
  struct CMountPoint **v8; // [esp+4h] [ebp-28h]
  struct CMtPtLocal *v9; // [esp+10h] [ebp-1Ch] BYREF
  LPCWCH lpString1; // [esp+14h] [ebp-18h]
  LPVOID pv[4]; // [esp+18h] [ebp-14h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  v3 = 0;
  lpString1 = a3;
  pv[0] = 0;
  v12 = 0;
  GetDisplayName = a2->lpVtbl->GetDisplayName;
  CoTaskMemFree(0);
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, LPVOID *))GetDisplayName)(
         GetDisplayName,
         a2,
         -2147123200,
         pv) >= 0
    && (PathComparePaths((WCHAR *)pv[0], lpString1) & 8) != 0
    && CMountPoint::GetMountPoint(v7, v8) >= 0 )
  {
    if ( CMountPoint::GetLocalMountPoint((CMountPoint *)lpString1, &v9) >= 0 )
    {
      v5 = v9;
      v3 = (*(int (__thiscall **)(struct CMtPtLocal *))(*(_DWORD *)v9 + 268))(v9) != 0;
      CMountPoint::Release(v5);
    }
    CMountPoint::Release((CMountPoint *)lpString1);
  }
  v12 = 1;
  CoTaskMemFree(pv[0]);
  return v3;
}
