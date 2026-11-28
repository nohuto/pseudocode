/*
 * XREFs of ?_LoadShellDefaultVerbCommand@@YGJPBGPAPAG@Z @ 0x69AC2455
 * Callers:
 *     ?_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z @ 0x69AC1A9A (-_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _LoadShellDefaultVerbCommand(va_list a1, unsigned __int16 *a2)
{
  int v4; // ecx
  int v5; // esi
  WCHAR *v6; // eax
  int v7; // ecx
  void **v9; // [esp+0h] [ebp-424h]
  void **v10; // [esp+0h] [ebp-424h]
  unsigned int *v11; // [esp+4h] [ebp-420h]
  unsigned int *v12; // [esp+4h] [ebp-420h]
  LPCWCH lpString1; // [esp+Ch] [ebp-418h] BYREF
  unsigned __int16 v14[260]; // [esp+10h] [ebp-414h] BYREF
  unsigned __int16 v15[260]; // [esp+218h] [ebp-20Ch] BYREF

  *(_DWORD *)a2 = 0;
  v5 = StringCchPrintfW(a1, v15, 260, L"Software\\Classes\\%s\\shell", a1);
  if ( v5 < 0 )
    return v5;
  v5 = SHRegAllocData(v15, HKEY_LOCAL_MACHINE, 0, 2u, (unsigned __int16 *)&lpString1, v4, v9, v11);
  if ( v5 < 0 )
  {
LABEL_5:
    v6 = (WCHAR *)lpString1;
    goto LABEL_6;
  }
  v6 = (WCHAR *)lpString1;
  if ( *lpString1 )
  {
    if ( CompareStringOrdinal(lpString1, -1, L"none", -1, 1) != 2 )
      goto LABEL_7;
    goto LABEL_5;
  }
LABEL_6:
  CoTaskMemFree(v6);
  v5 = SHStrDupW(L"open", (LPWSTR *)&lpString1);
LABEL_7:
  if ( v5 >= 0 )
  {
    v5 = StringCchPrintfW(a1, v14, 260, L"Software\\Classes\\%s\\shell\\%s\\command", a1, lpString1);
    if ( v5 >= 0 )
      v5 = SHRegAllocData(v14, HKEY_LOCAL_MACHINE, 0, 2u, a2, v7, v10, v12);
    CoTaskMemFree((LPVOID)lpString1);
  }
  return v5;
}
