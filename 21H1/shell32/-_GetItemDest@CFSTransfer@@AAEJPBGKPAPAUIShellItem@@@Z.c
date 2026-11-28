/*
 * XREFs of ?_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z @ 0x69C17FC9
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AAEJK@Z @ 0x69C1869E (-_HandleNameCollision@CFSTransfer@@AAEJK@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateFileSysBindCtxFromAttributes@@YGJPAUIBindCtx@@KPAPAU1@@Z @ 0x69983340 (-SHCreateFileSysBindCtxFromAttributes@@YGJPAUIBindCtx@@KPAPAU1@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHCreateItemFromRelativeName@20 @ 0x69A74A20 (_SHCreateItemFromRelativeName@20.c)
 *     ?IShellItem_GetFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69AC7A3F (-IShellItem_GetFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z.c)
 *     BindCtx_AddObjectParam_11 @ 0x69BE12C1 (BindCtx_AddObjectParam_11.c)
 *     ?_IsAllUsersDestination@CFSTransfer@@AAE_NXZ @ 0x69C18C4F (-_IsAllUsersDestination@CFSTransfer@@AAE_NXZ.c)
 */

int __thiscall CFSTransfer::_GetItemDest(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        DWORD a3,
        struct IShellItem **a4)
{
  int Data; // esi
  _DWORD **v6; // ecx
  int v7; // eax
  const struct _WIN32_FIND_DATAW *v9; // [esp+0h] [ebp-27Ch]
  struct IBindCtx **v10; // [esp+4h] [ebp-278h]
  struct _WIN32_FIND_DATAW v11; // [esp+14h] [ebp-268h] BYREF
  void *ppv; // [esp+264h] [ebp-18h] BYREF
  IBindCtx *pbc[4]; // [esp+268h] [ebp-14h] BYREF
  int v14; // [esp+278h] [ebp-4h]

  Data = -2147467259;
  *a4 = 0;
  if ( *((_DWORD *)this + 36) )
  {
    pbc[0] = 0;
    v14 = 0;
    v6 = (_DWORD **)*((_DWORD *)this + 28);
    if ( v6 )
    {
      Data = IShellItem_GetFindData(v6, &v11);
      if ( Data < 0 )
      {
LABEL_13:
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)pbc);
        return Data;
      }
      v11.cFileName[0] = 0;
      v11.cAlternateFileName[0] = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)pbc);
      v7 = _CreateFileSysBindCtx(&v11, 0, pbc, v9, v10);
    }
    else
    {
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)pbc);
      v7 = SHCreateFileSysBindCtxFromAttributes(a3, 0, (struct IBindCtx *)pbc, (unsigned int)v9, v10);
    }
    Data = v7;
    if ( v7 >= 0 )
    {
      if ( CFSTransfer::_IsAllUsersDestination(this) )
      {
        ppv = 0;
        LOBYTE(v14) = 1;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
        Data = SHGetKnownFolderItem(
                 &FOLDERID_PublicDesktop,
                 KF_FLAG_DEFAULT,
                 0,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &ppv);
        if ( Data >= 0 )
          Data = BindCtx_AddObjectParam_11(pbc[0], (int)ppv);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
      }
      if ( Data >= 0 )
        Data = SHCreateItemFromRelativeName(
                 *((IShellItem **)this + 36),
                 a2,
                 pbc[0],
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)a4);
    }
    goto LABEL_13;
  }
  return Data;
}
