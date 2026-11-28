/*
 * XREFs of _CDBurn_GetStagingPathOrNormalPath@8 @ 0x6995E8E4
 * Callers:
 *     _SHELL32_CDBurn_GetStagingPathOrNormalPath@8 @ 0x6995E8D0 (_SHELL32_CDBurn_GetStagingPathOrNormalPath@8.c)
 *     ?GetTargetFileSystemPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69C142CE (-GetTargetFileSystemPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetTargetFromMergedFolder@12 @ 0x69A650C8 (_GetTargetFromMergedFolder@12.c)
 */

int __fastcall CDBurn_GetStagingPathOrNormalPath(int *a1, _DWORD *a2)
{
  int v3; // eax
  int v4; // edi
  int TargetFromMergedFolder; // edi
  HRESULT v7; // esi
  void *v9; // [esp+10h] [ebp-10h] BYREF
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+18h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = *a1;
  ppv = 0;
  pidl = 0;
  if ( (*(int (__thiscall **)(_DWORD, int *, _DWORD, const GUID *, GUID *, void **))(v3 + 12))(
         *(_DWORD *)(v3 + 12),
         a1,
         0,
         &BHID_SFObject,
         &_GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
         &v9) < 0 )
    return (*(int (__thiscall **)(_DWORD, int *, int, _DWORD *))(*a1 + 20))(*(_DWORD *)(*a1 + 20), a1, -2147123200, a2);
  TargetFromMergedFolder = GetTargetFromMergedFolder(v9, (int)&pidl);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  if ( TargetFromMergedFolder < 0 )
    return (*(int (__thiscall **)(_DWORD, int *, int, _DWORD *))(*a1 + 20))(*(_DWORD *)(*a1 + 20), a1, -2147123200, a2);
  v7 = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  CoTaskMemFree((LPVOID)pidl);
  if ( v7 < 0 )
    return (*(int (__thiscall **)(_DWORD, int *, int, _DWORD *))(*a1 + 20))(*(_DWORD *)(*a1 + 20), a1, -2147123200, a2);
  v4 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD *))(*(_DWORD *)ppv + 20))(
         *(_DWORD *)(*(_DWORD *)ppv + 20),
         ppv,
         -2147123200,
         a2);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v4;
}
