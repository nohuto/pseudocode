/*
 * XREFs of _ValidateDlgInts@16 @ 0x69A1A7F4
 * Callers:
 *     _DlgMemProc@16 @ 0x69A173B0 (_DlgMemProc@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _Warning @ 0x69A1A8E9 (_Warning.c)
 */

int __fastcall ValidateDlgInts(HWND hDlg, int a2, int a3, int a4)
{
  UINT DlgItemInt; // eax
  HWND DlgItem; // eax
  LPARAM v10; // [esp+0h] [ebp-5Ch]
  UINT v12; // [esp+10h] [ebp-4Ch]
  BOOL Translated; // [esp+14h] [ebp-48h] BYREF
  WCHAR String[32]; // [esp+18h] [ebp-44h] BYREF

  while ( 1 )
  {
    DlgItemInt = GetDlgItemInt(hDlg, *(unsigned __int16 *)(a3 + 2), &Translated, *(_DWORD *)(a3 + 4) >> 31);
    v12 = DlgItemInt;
    if ( (*(_BYTE *)(a3 + 1) & 3) != 0 )
    {
      if ( Translated )
        goto LABEL_7;
      GetDlgItemTextW(hDlg, *(unsigned __int16 *)(a3 + 2), String, 32);
      if ( !lstrcmpiW(String, &g_szNone) || !lstrcmpiW(String, &g_szAuto) )
        goto LABEL_9;
      DlgItemInt = v12;
    }
    if ( !Translated )
      break;
LABEL_7:
    if ( DlgItemInt < *(_DWORD *)(a3 + 4) || DlgItemInt > *(_DWORD *)(a3 + 8) )
      break;
LABEL_9:
    a3 += 16;
    if ( !--a4 )
      return 0;
  }
  Warning(hDlg, a2, *(unsigned __int16 *)(a3 + 12), 48);
  SendDlgItemMessageW(hDlg, *(unsigned __int16 *)(a3 + 2), 0xB1u, 0xFFFF000000000000uLL, v10);
  DlgItem = GetDlgItem(hDlg, *(unsigned __int16 *)(a3 + 2));
  SetFocus(DlgItem);
  return 1;
}
