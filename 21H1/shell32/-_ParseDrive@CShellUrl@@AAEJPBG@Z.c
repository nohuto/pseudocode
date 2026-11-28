/*
 * XREFs of ?_ParseDrive@CShellUrl@@AAEJPBG@Z @ 0x69B460F6
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     ?_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x69B46633 (-_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 */

int __thiscall CShellUrl::_ParseDrive(CShellUrl *this, WCHAR *pszPath)
{
  void *CanContinue; // eax
  void *v4; // edi
  unsigned __int16 v6; // ax
  void *v7; // eax
  unsigned int v8; // ecx
  int v9; // esi
  LPITEMIDLIST v10; // [esp-4h] [ebp-38h]
  LPITEMIDLIST v11; // [esp-4h] [ebp-38h]
  unsigned int v12; // [esp+0h] [ebp-34h]
  unsigned int v13; // [esp+0h] [ebp-34h]
  const char *v14; // [esp+4h] [ebp-30h]
  const char *v15; // [esp+4h] [ebp-30h]
  int v16; // [esp+8h] [ebp-2Ch]
  int v17; // [esp+10h] [ebp-24h] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-20h] BYREF
  unsigned __int16 v19; // [esp+18h] [ebp-1Ch] BYREF
  __int16 v20; // [esp+1Ch] [ebp-18h]
  __int16 v21; // [esp+1Eh] [ebp-16h]
  int v22; // [esp+30h] [ebp-4h]

  CanContinue = (void *)CShellUrl::_CanContinue(this);
  v4 = CanContinue;
  if ( (int)CanContinue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\shellurl.cpp",
      CanContinue,
      v12,
      v14,
      v16);
    return (int)v4;
  }
  if ( PathGetDriveNumberW(pszPath) == -1 )
    return -2147024809;
  v6 = pszPath[2];
  if ( v6 )
  {
    if ( v6 != 92 || pszPath[3] )
      return -2147024809;
  }
  StringCchCopyW(4, (char *)&v19, pszPath, v12, (const unsigned __int16 *)v14);
  if ( !v20 )
  {
    v20 = 92;
    v21 = 0;
  }
  ppidl = 0;
  v22 = 0;
  v7 = (void *)SHGetSpecialFolderLocation(0, 0, &ppidl);
  v9 = (int)v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\shellurl.cpp", v7, v13, v15, v16);
    v22 = 1;
    v10 = ppidl;
LABEL_11:
    ppidl = 0;
    CoTaskMemFree(v10);
    return v9;
  }
  v9 = CShellUrl::_ParseRelativePidl(this, &v19, &v17, v8, ppidl, 0, 1);
  if ( v9 < 0 )
  {
    v22 = 2;
    v10 = ppidl;
    goto LABEL_11;
  }
  v22 = 3;
  v11 = ppidl;
  ppidl = 0;
  CoTaskMemFree(v11);
  return 0;
}
