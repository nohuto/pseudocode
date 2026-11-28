/*
 * XREFs of ?GetKnownFolderIdFromPath@@YGJPBGPAU_GUID@@@Z @ 0x698DC1A5
 * Callers:
 *     ?GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698DC111 (-GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall GetKnownFolderIdFromPath(int a1, GUID *a2)
{
  HRESULT v3; // edi
  void *ppv; // [esp+10h] [ebp-Ch] BYREF
  void *v7; // [esp+14h] [ebp-8h] BYREF

  *a2 = GUID_NULL;
  v3 = SHCoCreateInstance(0, &CLSID_KnownFolderManager, 0, &_GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, void **))(*(_DWORD *)ppv + 40))(
           *(_DWORD *)(*(_DWORD *)ppv + 40),
           ppv,
           a1,
           0,
           &v7);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, GUID *))(*(_DWORD *)v7 + 12))(*(_DWORD *)(*(_DWORD *)v7 + 12), v7, a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
