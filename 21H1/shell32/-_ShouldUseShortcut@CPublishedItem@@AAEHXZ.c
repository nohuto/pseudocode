/*
 * XREFs of ?_ShouldUseShortcut@CPublishedItem@@AAEHXZ @ 0x69C505DF
 * Callers:
 *     ?GetItem@CPublishedItem@@UAGJABU_GUID@@PAPAX@Z @ 0x69C4CB70 (-GetItem@CPublishedItem@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?PathGetComputerName@@YGJPBG0PAGI@Z @ 0x69AD60B1 (-PathGetComputerName@@YGJPBG0PAGI@Z.c)
 *     ?SHIsThisComputerByNameOnly@@YGHPBG@Z @ 0x69B8D397 (-SHIsThisComputerByNameOnly@@YGHPBG@Z.c)
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69C4F4FC (-_EnsureLinkDeserialized@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z.c)
 */

BOOL __usercall CPublishedItem::_ShouldUseShortcut@<eax>(CPublishedItem *this@<ecx>, int a2@<esi>)
{
  const WCHAR *v3; // ecx
  BOOL v4; // edi
  unsigned __int16 *v6; // [esp+0h] [ebp-38h]
  unsigned int v7; // [esp+4h] [ebp-34h]
  void *v8; // [esp+8h] [ebp-30h] BYREF
  void *v9; // [esp+Ch] [ebp-2Ch] BYREF
  LPCWSTR pszPath; // [esp+10h] [ebp-28h] BYREF
  WCHAR pszStr1[16]; // [esp+14h] [ebp-24h] BYREF

  v3 = (const WCHAR *)*((_DWORD *)this + 6);
  if ( !v3 || SHIsThisComputerByNameOnly(v3) )
    return 1;
  v4 = 0;
  if ( CPublishedItem::_EnsureLinkDeserialized(this, &_GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd, &v8) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **, int))(*(_DWORD *)v8 + 16))(
           *(_DWORD *)(*(_DWORD *)v8 + 16),
           v8,
           0,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v9,
           a2) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)v9 + 20))(
             *(_DWORD *)(*(_DWORD *)v9 + 20),
             v9,
             -2147123200,
             &pszPath) >= 0 )
      {
        if ( PathIsUNCW(pszPath)
          && (PathGetComputerName(pszPath, pszStr1, (unsigned __int16 *)0x10, v6, v7) & 0x80000000) == 0 )
        {
          v4 = StrCmpICW(pszStr1, *((LPCWSTR *)this + 6)) == 0;
        }
        CoTaskMemFree((LPVOID)pszPath);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v4;
}
