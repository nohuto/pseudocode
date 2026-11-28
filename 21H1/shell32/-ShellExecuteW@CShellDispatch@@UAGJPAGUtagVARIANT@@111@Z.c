/*
 * XREFs of ?ShellExecuteW@CShellDispatch@@UAGJPAGUtagVARIANT@@111@Z @ 0x69954ED0
 * Callers:
 *     <none>
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CShellDispatch::ShellExecuteW(
        CShellDispatch *this,
        unsigned __int16 *a2,
        struct tagVARIANT a3,
        VARIANT a4,
        VARIANT a5,
        struct tagVARIANT a6)
{
  bool v6; // zf
  unsigned __int16 vt; // cx
  LONG lVal; // eax
  int v9; // ecx
  BOOL v10; // esi
  size_t v12; // [esp-4h] [ebp-3A4h]
  PWSTR ppszBuf; // [esp+20h] [ebp-380h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+24h] [ebp-37Ch] BYREF
  VARIANT varIn; // [esp+60h] [ebp-340h] BYREF
  VARIANT v16; // [esp+70h] [ebp-330h] BYREF
  VARIANT v17; // [esp+80h] [ebp-320h] BYREF
  WCHAR v18[128]; // [esp+90h] [ebp-310h] BYREF
  WCHAR pszBuf[262]; // [esp+190h] [ebp-210h] BYREF

  *(_QWORD *)&varIn.vt = *(_QWORD *)&a3.vt;
  v6 = *((_DWORD *)this + 2) == 0;
  varIn.llVal = a3.llVal;
  v16 = a4;
  v17 = a5;
  if ( !v6 )
    return -2147024891;
  LODWORD(v12) = 56;
  pExecInfo.cbSize = 60;
  memset(&pExecInfo.fMask, 0, v12);
  pExecInfo.nShow = 1;
  pExecInfo.lpFile = a2;
  VariantToStringAlloc(&varIn, &ppszBuf);
  pExecInfo.lpParameters = ppszBuf;
  if ( VariantToString(&v16, pszBuf, 0x104u) >= 0 )
    pExecInfo.lpDirectory = pszBuf;
  if ( VariantToString(&v17, v18, 0x80u) >= 0 )
    pExecInfo.lpVerb = v18;
  vt = a6.vt;
  lVal = a6.lVal;
  if ( a6.vt == 16396 && a6.lVal )
  {
    lVal = *(_DWORD *)(a6.lVal + 8);
    vt = *a6.pllVal;
  }
  v9 = vt - 2;
  if ( !v9 )
  {
    lVal = (__int16)lVal;
    goto LABEL_12;
  }
  if ( v9 == 1 )
LABEL_12:
    pExecInfo.nShow = lVal;
  v10 = !ShellExecuteExW(&pExecInfo);
  CoTaskMemFree(ppszBuf);
  return v10;
}
