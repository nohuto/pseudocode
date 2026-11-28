/*
 * XREFs of ?DoDDE_ViewFolder@@YGHPAUHWND__@@PBGPBIHKPAUHMONITOR__@@@Z @ 0x69C6EAA4
 * Callers:
 *     ?DDE_ExploreFolder@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E4F0 (-DDE_ExploreFolder@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?DDE_ViewFolder@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6EA50 (-DDE_ViewFolder@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBIPAU_SHDDEERR@@PAPAU1@@Z @ 0x69C6F888 (-GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBIPAU_SHDDEERR@@PAPAU1@@Z.c)
 */

BOOL __userpurge DoDDE_ViewFolder@<eax>(
        int a1@<edx>,
        HWND a2,
        const unsigned __int16 *a3,
        const unsigned int *a4,
        int a5,
        unsigned int a6,
        HMONITOR a7)
{
  BOOL v7; // esi
  struct _ITEMIDLIST_ABSOLUTE *PIDLFromDDEArgs; // edi
  size_t v11; // [esp-4h] [ebp-264h]
  size_t v12; // [esp-4h] [ebp-264h]
  struct _SHDDEERR *v13; // [esp+0h] [ebp-260h]
  struct _ITEMIDLIST_ABSOLUTE **v14; // [esp+4h] [ebp-25Ch]
  int v15; // [esp+Ch] [ebp-254h]
  LPVOID pv; // [esp+10h] [ebp-250h] BYREF
  unsigned __int16 v17[2]; // [esp+14h] [ebp-24Ch] BYREF
  _BYTE v18[520]; // [esp+18h] [ebp-248h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+220h] [ebp-40h] BYREF

  LODWORD(v11) = 524;
  v7 = 0;
  memset(v17, 0, v11);
  if ( *(_DWORD *)a2 != 3 )
    return 0;
  v15 = StrToIntW((PCWSTR)(a1 + 2 * *((_DWORD *)a2 + 3)));
  pv = 0;
  PIDLFromDDEArgs = GetPIDLFromDDEArgs(v17, (const unsigned int *)&pv, v13, v14);
  if ( PIDLFromDDEArgs )
  {
    LODWORD(v12) = 60;
    memset(&pExecInfo, 0, v12);
    pExecInfo.cbSize = 60;
    pExecInfo.nShow = v15;
    pExecInfo.fMask = 1048613;
    pExecInfo.lpVerb = L"explore";
    if ( !a3 )
      pExecInfo.lpVerb = L"open";
    pExecInfo.lpIDList = PIDLFromDDEArgs;
    pExecInfo.lpClass = L"folder";
    pExecInfo.dwHotKey = 0;
    pExecInfo.hIcon = 0;
    v7 = ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(PIDLFromDDEArgs);
  }
  else if ( *(_DWORD *)v17 )
  {
    _ShellMessageBoxW(g_hinst, 0, (LPCWSTR)v17[0], (LPCWSTR)0x7665, 0x10010u, v18);
  }
  if ( v7 )
    CoTaskMemFree(pv);
  return v7;
}
