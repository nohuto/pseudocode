/*
 * XREFs of _InitMscDlg@8 @ 0x69A196F8
 * Callers:
 *     _DlgMscProc@16 @ 0x69A19560 (_DlgMscProc@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetSetMscProps@32 @ 0x69A1966C (_GetSetMscProps@32.c)
 *     _SetDlgBits@16 @ 0x69A1A4DC (_SetDlgBits@16.c)
 */

int __fastcall InitMscDlg(HWND hDlg, void *a2)
{
  int result; // eax
  unsigned int v4; // esi
  WPARAM v5; // [esp-8h] [ebp-A0h]
  LPARAM v6; // [esp+0h] [ebp-98h]
  LPARAM v7; // [esp+0h] [ebp-98h]
  int v8[23]; // [esp+10h] [ebp-88h] BYREF
  __int16 v9[10]; // [esp+6Ch] [ebp-2Ch] BYREF
  __int16 v10[6]; // [esp+80h] [ebp-18h] BYREF
  unsigned __int16 v11; // [esp+8Ch] [ebp-Ch]
  __int16 v12[2]; // [esp+90h] [ebp-8h] BYREF

  result = GetSetMscProps(
             (int)hDlg,
             (int (__thiscall *)(_DWORD, void *, int, int, int, _DWORD))PifMgr_GetProperties,
             a2,
             (int)v10,
             (int)v9,
             (int)v12,
             (int)v8,
             9814);
  if ( result )
  {
    v4 = v11;
    SendDlgItemMessageW(hDlg, 14457, 0x406u, 0x14000000000000uLL, v6);
    HIDWORD(v5) = v4 / 5;
    LODWORD(v5) = 1;
    SendDlgItemMessageW(hDlg, 14457, 0x405u, v5, v7);
    SetDlgBits(hDlg, 3, v10[0]);
    SetDlgBits(hDlg, 8, v9[0]);
    return SetDlgBits(hDlg, 2, v12[0]);
  }
  return result;
}
