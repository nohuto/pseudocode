/*
 * XREFs of _SHGetSetFolderSetting@28 @ 0x69A10AA7
 * Callers:
 *     _SHGetSetCLSID@12 @ 0x69A1085C (_SHGetSetCLSID@12.c)
 *     _SHGetSetFlags@12 @ 0x69A108F8 (_SHGetSetFlags@12.c)
 *     _SHGetSetFolderCustomSettings@12 @ 0x69A109A0 (_SHGetSetFolderCustomSettings@12.c)
 *     _SHGetSetFolderSettingPath@28 @ 0x69A10B99 (_SHGetSetFolderSettingPath@28.c)
 *     _SHGetSetIconFileIndex@12 @ 0x69A10C78 (_SHGetSetIconFileIndex@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetPrivateProfileStringEx@28 @ 0x69A107F0 (_SHGetPrivateProfileStringEx@28.c)
 */

HRESULT __fastcall SHGetSetFolderSetting(void *a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v7; // eax
  int v8; // esi
  int v10; // ecx
  uintptr_t v12; // [esp-14h] [ebp-238h]
  uintptr_t v13; // [esp-14h] [ebp-238h]
  HRESULT v15; // [esp+10h] [ebp-214h]
  int v16[130]; // [esp+18h] [ebp-20Ch] BYREF

  v7 = a4;
  v8 = a2;
  v10 = 0;
  v15 = 0;
  if ( a2 == 1 )
  {
    if ( !a6 )
      return v15;
    HIDWORD(v12) = a5;
    LODWORD(v12) = 0;
    v15 = SHGetPrivateProfileStringEx(0, a4, v12, a6, a7, a1);
    v7 = a4;
  }
  if ( v8 == 2 )
  {
    (*(void (__thiscall **)(_DWORD, void *, const wchar_t *, int, int, int))(*(_DWORD *)a1 + 40))(
      *(_DWORD *)(*(_DWORD *)a1 + 40),
      a1,
      L".ShellClassInfo",
      v7,
      a5,
      a6);
    v8 = a2;
  }
  if ( v8 == 3 )
  {
    LOWORD(v16[0]) = 0;
    HIDWORD(v13) = a5;
    LODWORD(v13) = &pszSubIdList;
    SHGetPrivateProfileStringEx(v10, a4, v13, (int)v16, 260, a1);
    if ( !LOWORD(v16[0]) )
      (*(void (__thiscall **)(_DWORD, void *, const wchar_t *, int, int, int))(*(_DWORD *)a1 + 40))(
        *(_DWORD *)(*(_DWORD *)a1 + 40),
        a1,
        L".ShellClassInfo",
        a4,
        a5,
        a6);
  }
  return v15;
}
