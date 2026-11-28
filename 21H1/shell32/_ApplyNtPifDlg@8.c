/*
 * XREFs of _ApplyNtPifDlg@8 @ 0x69A197D9
 * Callers:
 *     _DlgPifNtProc@16 @ 0x69A19C40 (_DlgPifNtProc@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 *     _Warning @ 0x69A1A8E9 (_Warning.c)
 */

int __fastcall ApplyNtPifDlg(HWND hDlg, HANDLE *a2)
{
  HANDLE v2; // esi
  int result; // eax
  LPARAM v5; // [esp+0h] [ebp-9Ch]
  _DWORD Props[3]; // [esp+Ch] [ebp-90h] BYREF
  CHAR String[64]; // [esp+18h] [ebp-84h] BYREF
  CHAR v8[64]; // [esp+58h] [ebp-44h] BYREF

  v2 = *a2;
  if ( !PifMgr_GetProperties(*a2, (PCSTR)0xB, Props, 140, 0) )
    return Warning(hDlg, v2, 9815, 48);
  GetDlgItemTextA(hDlg, 14572, String, 64);
  GetDlgItemTextA(hDlg, 14571, v8, 64);
  Props[0] &= ~0x10u;
  if ( IsDlgButtonChecked(hDlg, 14573) )
    Props[0] |= 0x10u;
  result = PifMgr_SetProperties(v2, (PCSTR)0xB, Props, 140, 0);
  if ( !result )
    result = Warning(hDlg, v2, 9815, 48);
  if ( *((_DWORD *)v2 + 11) )
    return PostMessageW(*((HWND *)v2 + 11), *((_DWORD *)v2 + 12), 0xB0000008CuLL, v5);
  return result;
}
