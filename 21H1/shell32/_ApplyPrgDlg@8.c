/*
 * XREFs of _ApplyPrgDlg@8 @ 0x69A198B6
 * Callers:
 *     _DlgPrgProc@16 @ 0x69A19CF0 (_DlgPrgProc@16.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 *     _GetDlgBits@16 @ 0x69A1A286 (_GetDlgBits@16.c)
 *     _PifMgr_WCtoMBPath@12 @ 0x69A1A3F5 (_PifMgr_WCtoMBPath@12.c)
 *     _Warning @ 0x69A1A8E9 (_Warning.c)
 */

int __fastcall ApplyPrgDlg(HWND hDlg, int a2)
{
  HANDLE v4; // esi
  int v5; // eax
  __int16 v6; // cx
  int result; // eax
  size_t v8; // [esp+0h] [ebp-998h]
  size_t v9; // [esp+0h] [ebp-998h]
  size_t v10; // [esp+0h] [ebp-998h]
  size_t v11; // [esp+0h] [ebp-998h]
  size_t v12; // [esp+0h] [ebp-998h]
  size_t v13; // [esp+0h] [ebp-998h]
  LPARAM v14; // [esp+0h] [ebp-998h]
  LPARAM v15; // [esp+0h] [ebp-998h]
  LPARAM v16; // [esp+0h] [ebp-998h]
  LPARAM v17; // [esp+0h] [ebp-998h]
  LPARAM v18; // [esp+0h] [ebp-998h]
  const wchar_t *v19; // [esp+8h] [ebp-990h]
  STRSAFE_LPCSTR v20; // [esp+8h] [ebp-990h]
  STRSAFE_LPCSTR v21; // [esp+8h] [ebp-990h]
  STRSAFE_LPCSTR v22; // [esp+8h] [ebp-990h]
  STRSAFE_LPCSTR v23; // [esp+8h] [ebp-990h]
  STRSAFE_LPCSTR v24; // [esp+8h] [ebp-990h]
  _BYTE v25[4]; // [esp+10h] [ebp-988h] BYREF
  WCHAR v26[128]; // [esp+14h] [ebp-984h] BYREF
  CHAR v27[608]; // [esp+114h] [ebp-884h] BYREF
  WCHAR String[30]; // [esp+374h] [ebp-624h] BYREF
  CHAR v29[30]; // [esp+3B0h] [ebp-5E8h] BYREF
  WCHAR szLongPath[80]; // [esp+3CEh] [ebp-5CAh] BYREF
  char pszDest[80]; // [esp+46Eh] [ebp-52Ah] BYREF
  WCHAR v32[64]; // [esp+4BEh] [ebp-4DAh] BYREF
  CHAR MultiByteStr[64]; // [esp+53Eh] [ebp-45Ah] BYREF
  WCHAR v34[80]; // [esp+57Eh] [ebp-41Ah] BYREF
  CHAR v35[130]; // [esp+61Eh] [ebp-37Ah] BYREF
  _BYTE Props[2]; // [esp+6A0h] [ebp-2F8h] BYREF
  __int16 v37; // [esp+6A2h] [ebp-2F6h]
  __int16 v38; // [esp+782h] [ebp-216h]
  __int16 v39; // [esp+7D4h] [ebp-1C4h]
  _BYTE v40[4]; // [esp+938h] [ebp-60h] BYREF

  v4 = *(HANDLE *)a2;
  if ( !PifMgr_GetProperties(*(HANDLE *)a2, (PCSTR)1, Props, 658, 0)
    || !PifMgr_GetProperties(v4, (PCSTR)0xA, v40, 88, 0)
    || !PifMgr_GetProperties(v4, (PCSTR)0xC, v25, 1674, 0) )
  {
    return Warning(hDlg, v4, 9815, 48);
  }
  StringCchCopyW((STRSAFE_LPWSTR)(a2 + 8), v8, v19);
  PifMgr_WCtoMBPath(szLongPath, pszDest, 80);
  StringCchCopyA(pszDest, v9, v20);
  v39 = *(_WORD *)(a2 + 168);
  GetDlgItemTextW(hDlg, 14516, String, 30);
  GetDlgItemTextA(hDlg, 14516, v29, 30);
  String[29] = 0;
  v29[29] = 0;
  StringCchCopyA(v29, v10, v21);
  GetDlgItemTextW(hDlg, 14517, v26, 128);
  GetDlgItemTextA(hDlg, 14517, v27, 128);
  v26[127] = 0;
  v27[127] = 0;
  StringCchCopyA(v27, v11, v22);
  GetDlgItemTextW(hDlg, 14520, v32, 64);
  v32[63] = 0;
  PifMgr_WCtoMBPath(v32, MultiByteStr, 64);
  StringCchCopyA(MultiByteStr, v12, v23);
  GetDlgItemTextW(hDlg, 14522, v34, 80);
  v34[79] = 0;
  PifMgr_WCtoMBPath(v34, v35, 80);
  StringCchCopyA(v35, v13, v24);
  v38 = SendDlgItemMessageW(hDlg, 14510, 0x402u, 0LL, v14);
  v5 = SendDlgItemMessageW(hDlg, 14512, 0x147u, 0LL, v15);
  v6 = v37 & 0xFFFC;
  v37 &= 0xFFFCu;
  if ( v5 == 1 )
  {
    v6 |= 1u;
    v37 = v6;
  }
  if ( v5 == 2 )
    v37 = v6 | 2;
  GetDlgBits(1, Props);
  if ( !PifMgr_SetProperties(v4, (PCSTR)1, Props, 658, 0) )
    return Warning(hDlg, v4, 9815, 48);
  if ( !PifMgr_SetProperties(v4, (PCSTR)0xA, v40, 88, 0) )
    return Warning(hDlg, v4, 9815, 48);
  result = PifMgr_SetProperties(v4, (PCSTR)0xC, v25, 1674, 0);
  if ( !result )
    return Warning(hDlg, v4, 9815, 48);
  if ( *((_DWORD *)v4 + 11) )
  {
    *((_DWORD *)v4 + 4) |= 0x10u;
    PostMessageW(*((HWND *)v4 + 11), *((_DWORD *)v4 + 12), 0x100000292uLL, v16);
    PostMessageW(*((HWND *)v4 + 11), *((_DWORD *)v4 + 12), 0xA00000058uLL, v17);
    return PostMessageW(*((HWND *)v4 + 11), *((_DWORD *)v4 + 12), 0xC0000068AuLL, v18);
  }
  return result;
}
