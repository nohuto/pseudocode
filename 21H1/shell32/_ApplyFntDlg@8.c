/*
 * XREFs of _ApplyFntDlg@8 @ 0x69A14835
 * Callers:
 *     _DlgFntProc@16 @ 0x69A14CF0 (_DlgFntProc@16.c)
 * Callees:
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 *     _Warning @ 0x69A1A8E9 (_Warning.c)
 */

int __fastcall ApplyFntDlg(int a1, HANDLE *a2)
{
  HANDLE v2; // esi
  int result; // eax
  LPARAM v5; // [esp+0h] [ebp-8h]

  v2 = *a2;
  result = PifMgr_SetProperties(*a2, (PCSTR)8, a2 + 2, 78, 0);
  if ( !result )
    return Warning(a1, v2, 9815, 48);
  if ( *((_DWORD *)v2 + 11) )
  {
    *((_DWORD *)v2 + 4) |= 0x10u;
    return PostMessageW(*((HWND *)v2 + 11), *((_DWORD *)v2 + 12), 0x80000004EuLL, v5);
  }
  return result;
}
