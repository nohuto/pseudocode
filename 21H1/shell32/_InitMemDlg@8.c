/*
 * XREFs of _InitMemDlg@8 @ 0x69A1751F
 * Callers:
 *     _DlgMemProc@16 @ 0x69A173B0 (_DlgMemProc@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetSetMemProps@24 @ 0x69A174C2 (_GetSetMemProps@24.c)
 *     _SetDlgBits@16 @ 0x69A1A4DC (_SetDlgBits@16.c)
 *     _SetDlgInts@16 @ 0x69A1A52C (_SetDlgInts@16.c)
 */

// local variable allocation has failed, the output may be wrong!
int __fastcall InitMemDlg(HWND hDlg, void *a2)
{
  int result; // eax
  WPARAM v4; // [esp-Ch] [ebp-84h]
  WPARAM v5; // [esp-8h] [ebp-80h]
  LPARAM v6; // [esp-4h] [ebp-7Ch]
  int v7; // [esp+4h] [ebp-74h] OVERLAPPED
  int v8[23]; // [esp+8h] [ebp-70h] BYREF
  __int16 v9[8]; // [esp+64h] [ebp-14h] BYREF

  result = GetSetMemProps(
             (int)hDlg,
             (int (__thiscall *)(_DWORD, void *, int, int, int, _DWORD))PifMgr_GetProperties,
             a2,
             (int)v9,
             (int)v8,
             9814);
  if ( result )
  {
    SetDlgBits(hDlg, 2, v9[1]);
    SetDlgInts(hDlg, 3, (int)v9);
    SetDlgInts(hDlg, 2, (int)v8);
    LODWORD(v6) = 0;
    HIDWORD(v4) = &g_szNone;
    LODWORD(v4) = -1;
    LODWORD(v5) = SendDlgItemMessageW(hDlg, 14436, 0x14Cu, v4, v6);
    return SendDlgItemMessageW(hDlg, 14436, 0x144u, v5, *(LPARAM *)(&v7 - 1));
  }
  return result;
}
