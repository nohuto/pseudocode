/*
 * XREFs of ?SHGetPrivateProfileStringEx@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@PAGIPAUICachedPrivateProfile@@@Z @ 0x69B608AD
 * Callers:
 *     ?SHGetPrivateProfileString@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@PAGI0@Z @ 0x69B6083E (-SHGetPrivateProfileString@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@PAGI0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall SHGetPrivateProfileStringEx(int a1, int a2, int a3, int a4, char *a5, int a6, void *a7)
{
  int v7; // esi
  unsigned int v9; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-10h]
  LPVOID pv; // [esp+Ch] [ebp-8h] BYREF

  v7 = (*(int (__thiscall **)(_DWORD, void *, int, int, const WCHAR *, _DWORD, LPVOID *))(*(_DWORD *)a7 + 24))(
         *(_DWORD *)(*(_DWORD *)a7 + 24),
         a7,
         a1,
         a2,
         &pszSubIdList,
         0,
         &pv);
  if ( v7 >= 0 )
  {
    v7 = StringCchCopyW(a6, a5, (unsigned __int16 *)pv, v9, v10);
    CoTaskMemFree(pv);
  }
  return v7;
}
