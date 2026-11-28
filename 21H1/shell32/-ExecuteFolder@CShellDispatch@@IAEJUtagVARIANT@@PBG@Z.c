/*
 * XREFs of ?ExecuteFolder@CShellDispatch@@IAEJUtagVARIANT@@PBG@Z @ 0x69CC9B06
 * Callers:
 *     ?Explore@CShellDispatch@@UAGJUtagVARIANT@@@Z @ 0x69CC9BC0 (-Explore@CShellDispatch@@UAGJUtagVARIANT@@@Z.c)
 *     ?Open@CShellDispatch@@UAGJUtagVARIANT@@@Z @ 0x69CCA450 (-Open@CShellDispatch@@UAGJUtagVARIANT@@@Z.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _VariantToIDList@8 @ 0x69CF709D (_VariantToIDList@8.c)
 */

int __thiscall CShellDispatch::ExecuteFolder(CShellDispatch *this, struct tagVARIANT a2, const unsigned __int16 *a3)
{
  bool v3; // zf
  BOOL v4; // esi
  size_t v6; // [esp-4h] [ebp-6Ch]
  void *v7; // [esp+10h] [ebp-58h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+14h] [ebp-54h] BYREF
  ULONG Hi32; // [esp+50h] [ebp-18h] BYREF
  LONGLONG llVal; // [esp+54h] [ebp-14h]
  const unsigned __int16 *v11; // [esp+5Ch] [ebp-Ch]

  v3 = *((_DWORD *)this + 2) == 0;
  Hi32 = a2.decVal.Hi32;
  llVal = a2.llVal;
  v11 = a3;
  if ( !v3 )
    return -2147024891;
  LODWORD(v6) = 52;
  pExecInfo.cbSize = 60;
  memset(&pExecInfo.hwnd, 0, v6);
  if ( VariantToIDList(&Hi32, &v7) < 0 )
    return 1;
  pExecInfo.lpIDList = v7;
  pExecInfo.fMask = 4;
  pExecInfo.nShow = 1;
  pExecInfo.lpVerb = *(LPCWSTR *)&a2.vt;
  v4 = !ShellExecuteExW(&pExecInfo);
  CoTaskMemFree(pExecInfo.lpIDList);
  return v4;
}
