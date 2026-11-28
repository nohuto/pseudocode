/*
 * XREFs of ?GetIcon@CShellDriveProps@@UAEJPAPAUHICON__@@@Z @ 0x69ADB400
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __thiscall CShellDriveProps::GetIcon(CShellDriveProps *this, HICON *a2)
{
  HRESULT v2; // esi
  void *v3; // edx
  DWORD v4; // ecx
  void *v5; // eax
  IUnknown *v7; // [esp-8h] [ebp-2DCh]
  size_t v8; // [esp-4h] [ebp-2D8h]
  UINT v9; // [esp+0h] [ebp-2D4h]
  const char *v10; // [esp+4h] [ebp-2D0h]
  int v11; // [esp+8h] [ebp-2CCh]
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-2C4h] BYREF
  char v13; // [esp+14h] [ebp-2C0h]
  WCHAR pszPath[346]; // [esp+18h] [ebp-2BCh] BYREF
  LPVOID pv; // [esp+2CCh] [ebp-8h]

  pv = 0;
  *a2 = 0;
  v7 = (IUnknown *)*((_DWORD *)this + 3);
  ppidl = 0;
  v13 = 1;
  v2 = SHGetIDListFromObject(v7, &ppidl);
  if ( v13 )
  {
    v3 = pv;
    pv = ppidl;
    if ( v3 )
      CoTaskMemFree(v3);
  }
  if ( v2 >= 0 )
  {
    LODWORD(v8) = 692;
    memset(pszPath, 0, v8);
    if ( (unsigned int)SHGetFileInfoW(pszPath, v4, (SHFILEINFOW *)0x128, v9, (UINT)v10) )
    {
      v2 = 0;
      *a2 = *(HICON *)pszPath;
    }
    else
    {
      v2 = -2147467259;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\drvx.cpp",
      (void *)v2,
      HIDWORD(v8),
      v10,
      v11);
  }
  v5 = pv;
  pv = 0;
  if ( v5 )
    CoTaskMemFree(v5);
  return v2;
}
