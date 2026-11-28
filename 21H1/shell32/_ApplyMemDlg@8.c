/*
 * XREFs of _ApplyMemDlg@8 @ 0x69A172ED
 * Callers:
 *     _DlgMemProc@16 @ 0x69A173B0 (_DlgMemProc@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetSetMemProps@24 @ 0x69A174C2 (_GetSetMemProps@24.c)
 *     _GetDlgBits@16 @ 0x69A1A286 (_GetDlgBits@16.c)
 *     _GetDlgInts@16 @ 0x69A1A2FA (_GetDlgInts@16.c)
 */

int __fastcall ApplyMemDlg(HWND hDlg, void *a2)
{
  int result; // eax
  LPARAM v5; // [esp+0h] [ebp-80h]
  LPARAM v6; // [esp+0h] [ebp-80h]
  int v7[23]; // [esp+10h] [ebp-70h] BYREF
  int v8[4]; // [esp+6Ch] [ebp-14h] BYREF

  result = GetSetMemProps(a2, (int)v8, (int)v7, 9815);
  if ( result )
  {
    GetDlgBits(2, (char *)v8 + 2);
    GetDlgInts(hDlg, 3, (int)v8);
    GetDlgInts(hDlg, 2, (int)v7);
    result = GetSetMemProps(a2, (int)v8, (int)v7, 9815);
    if ( result )
    {
      if ( *((_DWORD *)a2 + 11) )
      {
        *((_DWORD *)a2 + 4) |= 0x10u;
        PostMessageW(*((HWND *)a2 + 11), *((_DWORD *)a2 + 12), 0x400000010uLL, v5);
        return PostMessageW(*((HWND *)a2 + 11), *((_DWORD *)a2 + 12), 0xA00000058uLL, v6);
      }
    }
  }
  return result;
}
