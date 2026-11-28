/*
 * XREFs of _SHGetPrivateProfileStringEx@28 @ 0x69A107F0
 * Callers:
 *     _SHGetSetFolderSetting@28 @ 0x69A10AA7 (_SHGetSetFolderSetting@28.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall SHGetPrivateProfileStringEx(int a1, int a2, uintptr_t StackCookie, int a4, int a5, void *a6)
{
  HRESULT v6; // esi
  size_t v8; // [esp+0h] [ebp-14h]
  const wchar_t *v9; // [esp+8h] [ebp-Ch]
  STRSAFE_LPWSTR pszDest; // [esp+Ch] [ebp-8h] BYREF

  v6 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, int, _DWORD, _DWORD, STRSAFE_LPWSTR *))(*(_DWORD *)a6 + 24))(
         *(_DWORD *)(*(_DWORD *)a6 + 24),
         a6,
         L".ShellClassInfo",
         a2,
         StackCookie,
         HIDWORD(StackCookie),
         &pszDest);
  if ( v6 >= 0 )
  {
    v6 = StringCchCopyW(pszDest, v8, v9);
    CoTaskMemFree(pszDest);
  }
  return v6;
}
