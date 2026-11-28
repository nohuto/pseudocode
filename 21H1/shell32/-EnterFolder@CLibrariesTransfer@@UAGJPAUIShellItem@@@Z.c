/*
 * XREFs of ?EnterFolder@CLibrariesTransfer@@UAGJPAUIShellItem@@@Z @ 0x69C3FEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CLibrariesTransfer::EnterFolder(CLibrariesTransfer *this, struct IShellItem *a2)
{
  int Related; // edi
  void *v4; // [esp+8h] [ebp-8h] BYREF

  Related = GetRelatedItem<IIdentityName>(a2, 0, (int)a2, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v4);
  if ( Related >= 0 )
  {
    Related = (*(int (__thiscall **)(_DWORD, _DWORD, void *))(**((_DWORD **)this + 2) + 56))(
                *(_DWORD *)(**((_DWORD **)this + 2) + 56),
                *((_DWORD *)this + 2),
                v4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return Related;
}
