/*
 * XREFs of ?ItemIsUrl@@YGHPAUIShellItem@@@Z @ 0x69ABC248
 * Callers:
 *     ?_DoesMatchFilter@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@H@Z @ 0x69A0D4B4 (-_DoesMatchFilter@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall ItemIsUrl(void *this)
{
  BOOL IsURLW; // edi
  LPCWSTR pszPath; // [esp+8h] [ebp-8h] BYREF

  IsURLW = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)this + 20))(
         *(_DWORD *)(*(_DWORD *)this + 20),
         this,
         -2147319808,
         &pszPath) >= 0 )
  {
    IsURLW = PathIsURLW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return IsURLW;
}
