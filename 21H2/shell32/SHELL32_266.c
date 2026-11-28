/*
 * XREFs of SHELL32_266 @ 0x18028BF90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18028B4F0 @ 0x18028B4F0 (sub_18028B4F0.c)
 */

__int64 __fastcall SHELL32_266(HWND a1, ITEMIDLIST *a2, const WCHAR *a3, int a4, __int64 a5, char a6)
{
  unsigned int v6; // ebx
  const WCHAR *v8; // rsi
  int v11; // eax
  WCHAR *v12; // rcx
  ULONG v13; // eax
  const WCHAR *lpVerb; // rdi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcchOut[4]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszAssoc[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v6 = 0;
  v8 = a3;
  if ( a3 )
    v8 = (const WCHAR *)(-(__int64)(*a3 != 0) & (unsigned __int64)a3);
  if ( (int)sub_18008AEDC(a2, 0x8000u, pszAssoc, 0x104u, 0LL) >= 0 )
  {
    v11 = sub_18028B4F0(0LL, pszAssoc, (__int64)v8, a6, pszPath);
    v12 = pszPath;
    if ( !v11 )
      v12 = (WCHAR *)v8;
    v8 = v12;
  }
  pExecInfo.cbSize = 112;
  memset(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.hwnd = a1;
  pExecInfo.lpFile = pszAssoc;
  v13 = 772;
  pExecInfo.nShow = a4;
  pExecInfo.lpDirectory = v8;
  if ( (a6 & 2) != 0 )
    v13 = 1796;
  pExecInfo.lpIDList = a2;
  pExecInfo.fMask = v13;
  if ( (a6 & 4) != 0 )
  {
    v13 |= 0x20000u;
    pExecInfo.fMask = v13;
  }
  if ( (a6 & 8) != 0 )
  {
    v13 |= 0x4000000u;
    pExecInfo.fMask = v13;
  }
  if ( (a6 & 0x10) != 0 )
    pExecInfo.fMask = v13 | 0xC;
  pcchOut[0] = 0;
  if ( (a6 & 0x40) != 0 )
  {
    lpVerb = L"runas";
    if ( AssocQueryStringW(0, ASSOCSTR_COMMAND, pszAssoc, L"runas", 0LL, pcchOut) >= 0 )
    {
      if ( !pcchOut[0] )
        lpVerb = pExecInfo.lpVerb;
      pExecInfo.lpVerb = lpVerb;
    }
  }
  if ( !ShellExecuteExW(&pExecInfo) )
    return (unsigned int)sub_1800B4744();
  return v6;
}
