/*
 * XREFs of ?LeaveFolder@CLibrariesTransfer@@UAGJPAUIShellItem@@@Z @ 0x69C40410
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CLibrariesTransfer::LeaveFolder@<eax>(int a1@<esi>, CLibrariesTransfer *this, struct IShellItem *a3)
{
  int Related; // edi
  int (__thiscall *v4)(_DWORD, _DWORD, void *, int); // ecx
  int (__thiscall *v5)(_DWORD, _DWORD, void *, _DWORD); // ecx
  void *v7; // [esp+8h] [ebp-8h] BYREF

  Related = GetRelatedItem<IIdentityName>(a3, 0, (int)a3, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7);
  if ( Related >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, void *, int))(**((_DWORD **)this + 2) + 60);
    Related = v4(v4, *((_DWORD *)this + 2), v7, a1);
    if ( Related >= 0 && *((_DWORD *)this + 3) )
    {
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, void *, _DWORD))(**((_DWORD **)this + 2) + 36);
      Related = v5(v5, *((_DWORD *)this + 2), v7, 0);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return Related;
}
