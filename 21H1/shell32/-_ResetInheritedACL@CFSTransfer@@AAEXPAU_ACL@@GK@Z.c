/*
 * XREFs of ?_ResetInheritedACL@CFSTransfer@@AAEXPAU_ACL@@GK@Z @ 0x69C19B14
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetFSTransferCache@CFSTransfer@@AAEJPAPAUIFSTransferCache@@@Z @ 0x69C17E4D (-_GetFSTransferCache@CFSTransfer@@AAEJPAPAUIFSTransferCache@@@Z.c)
 */

void __userpurge CFSTransfer::_ResetInheritedACL(
        CFSTransfer *this@<ecx>,
        int a2@<esi>,
        PACL pDacl,
        unsigned __int16 a4,
        unsigned int a5)
{
  const struct _GUID *v6; // esi
  LPVOID pv; // [esp+8h] [ebp-10h] BYREF
  struct IFSTransferCache *v9; // [esp+Ch] [ebp-Ch] BYREF
  int v10; // [esp+10h] [ebp-8h] BYREF

  v10 = 0;
  if ( a5 == 2 || !*((_DWORD *)this + 176) )
    goto LABEL_10;
  v6 = *(const struct _GUID **)(**((_DWORD **)this + 26) + 20);
  if ( ((int (__thiscall *)(const struct _GUID *, _DWORD, int, LPVOID *))v6)(
         v6,
         *((_DWORD *)this + 26),
         -2147123200,
         &pv) >= 0 )
  {
    if ( CFSTransfer::_GetFSTransferCache(this, v6, &v9) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, struct IFSTransferCache *, LPVOID, _DWORD, int *, int))(*(_DWORD *)v9 + 12))(
             *(_DWORD *)(*(_DWORD *)v9 + 12),
             v9,
             pv,
             *((_DWORD *)this + 37),
             &v10,
             a2) < 0 )
        v10 = 0;
      (*(void (__thiscall **)(_DWORD, struct IFSTransferCache *))(*(_DWORD *)v9 + 8))(
        *(_DWORD *)(*(_DWORD *)v9 + 8),
        v9);
    }
    CoTaskMemFree(pv);
  }
  if ( !v10 )
LABEL_10:
    TreeResetNamedSecurityInfoW(
      *((LPWSTR *)this + 38),
      SE_FILE_OBJECT,
      (a4 & 0x1000) != 0 ? -2147483644 : 536870916,
      0,
      0,
      pDacl,
      0,
      a5 == 1,
      0,
      ProgressInvokeNever,
      0);
}
