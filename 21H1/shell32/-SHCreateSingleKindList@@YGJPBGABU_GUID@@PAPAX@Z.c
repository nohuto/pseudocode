/*
 * XREFs of ?SHCreateSingleKindList@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A5626B
 * Callers:
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AAEJXZ @ 0x69A56A7A (-_CreateVirtualFolderRootItem@CScopeDialog@@AAEJXZ.c)
 *     _ReplaceSearchIDListScope@28 @ 0x69A661EC (_ReplaceSearchIDListScope@28.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69A8C4ED (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ @ 0x69C4900A (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ.c)
 *     _CreateSearchOnAnyFolder@40 @ 0x69CB8FE4 (_CreateSearchOnAnyFolder@40.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge SHCreateSingleKindList@<eax>(
        int a1@<esi>,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v4; // edi
  void *v6; // [esp+8h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+Ch] [ebp-8h] BYREF

  *(_DWORD *)a2 = 0;
  v4 = CoCreateInstance(
         &_GUID_1c1800c1_3258_44c2_be80_3deadb6c5e39,
         0,
         1u,
         &_GUID_fdada2fa_894d_47d8_ae78_adf1fd7f28df,
         &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *, GUID *, void **, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           L"item",
           &_GUID_1d17905d_aeb6_4ac9_8cd5_2c103f186212,
           &v6,
           a1);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, LPVOID, void *, GUID *, const unsigned __int16 *))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             v6,
             &_GUID_d18f09e2_81c2_4217_a295_43b66fa4e495,
             a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
