/*
 * XREFs of ?SetNameOf@CResultsFolder@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z @ 0x69BB3FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BB3A30 (-QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z @ 0x69BB41A0 (-_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CGIPBU_ITEMID_CHILD@@@Z @ 0x69BB4476 (-_GetFolderIndex@CResultsFolder@@CGIPBU_ITEMID_CHILD@@@Z.c)
 */

HRESULT __userpurge CResultsFolder::SetNameOf@<eax>(
        int a1@<esi>,
        CResultsFolder *this,
        HWND a3,
        const struct _ITEMID_CHILD *a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        struct _ITEMID_CHILD **a7)
{
  HRESULT v7; // edi
  int (__thiscall *v8)(_DWORD, void *, HWND, const struct _ITEMID_CHILD *, LPWSTR, unsigned int, LPVOID *, int); // esi
  LPWSTR FileNameW; // eax
  int FolderIndex; // eax
  const struct _ITEMID_CHILD *v13; // [esp+0h] [ebp-24h]
  void *v14; // [esp+18h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-8h] BYREF

  if ( a7 )
    *a7 = 0;
  v7 = CResultsFolder::QueryItemFolderInterface(
         (CResultsFolder *)((char *)this + 16),
         a4,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &v14);
  if ( v7 >= 0 )
  {
    pv = 0;
    v8 = *(int (__thiscall **)(_DWORD, void *, HWND, const struct _ITEMID_CHILD *, LPWSTR, unsigned int, LPVOID *, int))(*(_DWORD *)v14 + 48);
    FileNameW = PathFindFileNameW(a5);
    v7 = v8(v8, v14, a3, a4, FileNameW, a6, a7 != 0 ? &pv : 0, a1);
    if ( v7 >= 0 && pv )
    {
      FolderIndex = CResultsFolder::_GetFolderIndex(v13);
      v7 = CResultsFolder::_AddDataToIDList(
             (CResultsFolder *)((char *)this - 16),
             (const struct _ITEMID_CHILD *)pv,
             FolderIndex,
             a7);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return v7;
}
