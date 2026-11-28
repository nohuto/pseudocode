/*
 * XREFs of ?IShellItem_GetParent@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AAFDA1
 * Callers:
 *     _ReportNavigationRestriction@8 @ 0x69AB2240 (_ReportNavigationRestriction@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge IShellItem_GetParent@<eax>(int a1@<ecx>, struct IShellItem *a2, const struct _GUID *a3, void **a4)
{
  int v4; // edi
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  a2->lpVtbl = 0;
  v4 = (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)a1 + 16))(*(_DWORD *)(*(_DWORD *)a1 + 16), a1, &v6);
  if ( v4 >= 0 )
  {
    v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IShellItem *))v6)(
           **(_DWORD **)v6,
           v6,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
