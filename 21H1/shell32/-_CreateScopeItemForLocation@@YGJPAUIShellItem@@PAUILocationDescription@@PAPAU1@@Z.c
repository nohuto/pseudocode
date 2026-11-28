/*
 * XREFs of ?_CreateScopeItemForLocation@@YGJPAUIShellItem@@PAUILocationDescription@@PAPAU1@@Z @ 0x69B4328B
 * Callers:
 *     ?_AddScopeForLocation@@YGJPAUILocationDescription2@@PAUIScope@@PAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PBG@Z @ 0x69B42F56 (-_AddScopeForLocation@@YGJPAUILocationDescription2@@PAUIScope@@PAUIShellItem@@W4SCOPE_ITEM_DEPTH.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z @ 0x69B42C46 (-SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z.c)
 */

HRESULT __userpurge _CreateScopeItemForLocation@<eax>(
        const WCHAR *a1@<ecx>,
        struct IShellItem *a2,
        struct ILocationDescription *a3,
        struct IShellItem **a4)
{
  HRESULT v5; // edi
  struct INamedPropertyStore *v7; // [esp+0h] [ebp-34h]
  unsigned __int16 **v8; // [esp+4h] [ebp-30h]
  void *ppv; // [esp+10h] [ebp-24h] BYREF
  PCWSTR pszPath; // [esp+14h] [ebp-20h] BYREF
  PROPVARIANT pvar; // [esp+18h] [ebp-1Ch] BYREF

  a2->lpVtbl = 0;
  pszPath = a1;
  v5 = PSCreateMemoryPropertyStore(&_GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v5 >= 0 )
  {
    *(_QWORD *)&pvar.vt = 31LL;
    pvar.hVal.QuadPart = 0LL;
    v5 = (*(int (__thiscall **)(_DWORD, PCWSTR, int, ULONG *))(*(_DWORD *)a1 + 20))(
           *(_DWORD *)(*(_DWORD *)a1 + 20),
           pszPath,
           -2147123200,
           &pvar.ulVal);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, PROPVARIANT *))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             L"LibraryDescriptionParsingPath",
             &pvar);
      PropVariantClear(&pvar);
      if ( v5 >= 0 )
      {
        v5 = SHGetParsingNameFromPropertyStore(
               (int)ppv,
               L"::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={267cf8a9-f4e3-41e6-95b1-af881be130ff}&",
               (LPWSTR *)&pszPath,
               v7,
               v8);
        if ( v5 >= 0 )
        {
          v5 = SHCreateItemFromParsingName(
                 pszPath,
                 0,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&a2->lpVtbl);
          CoTaskMemFree((LPVOID)pszPath);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
