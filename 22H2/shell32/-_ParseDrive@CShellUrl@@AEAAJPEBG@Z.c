/*
 * XREFs of ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x1800EAFB0
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800EB680 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800EB9AC (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800EC32C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellUrl::_ParseDrive(CShellUrl *this, WCHAR *a2)
{
  int CanContinue; // eax
  unsigned int v5; // edi
  HRESULT v7; // eax
  unsigned int v8; // r9d
  int v9; // ebx
  LPITEMIDLIST v10; // rcx
  LPITEMIDLIST v11; // rcx
  LPITEMIDLIST v12; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 v15[2]; // [rsp+50h] [rbp-10h] BYREF
  int v16; // [rsp+54h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  CanContinue = CShellUrl::_CanContinue(this);
  v5 = CanContinue;
  if ( CanContinue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38B,
      (__int64)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)CanContinue);
    return v5;
  }
  else
  {
    if ( PathGetDriveNumberW(a2) == -1 || a2[2] && *((_DWORD *)a2 + 1) != 92 )
      return 2147942487LL;
    StringCchCopyW((char *)v15, 4LL, (char *)a2);
    if ( !(_WORD)v16 )
      v16 = 92;
    ppidl = 0LL;
    v7 = SHGetSpecialFolderLocation(0LL, 0, &ppidl);
    v9 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x399,
        (__int64)"shell\\shell32\\shellurl.cpp",
        (const char *)(unsigned int)v7);
      v11 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v11);
      return (unsigned int)v9;
    }
    v9 = CShellUrl::_ParseRelativePidl(this, v15, &v14, v8, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, 0, 1);
    if ( v9 < 0 )
    {
      v10 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v10);
      return (unsigned int)v9;
    }
    v12 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v12);
    return 0LL;
  }
}
