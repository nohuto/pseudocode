/*
 * XREFs of _ApplyMscDlg@8 @ 0x69A19469
 * Callers:
 *     _DlgMscProc@16 @ 0x69A19560 (_DlgMscProc@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetSetMscProps@32 @ 0x69A1966C (_GetSetMscProps@32.c)
 *     _GetDlgBits@16 @ 0x69A1A286 (_GetDlgBits@16.c)
 */

int __fastcall ApplyMscDlg(HWND hDlg, void *a2)
{
  int result; // eax
  LPARAM v5; // [esp+0h] [ebp-98h]
  LPARAM v6; // [esp+0h] [ebp-98h]
  int v7[23]; // [esp+10h] [ebp-88h] BYREF
  int v8[5]; // [esp+6Ch] [ebp-2Ch] BYREF
  int v9[3]; // [esp+80h] [ebp-18h] BYREF
  __int16 v10; // [esp+8Ch] [ebp-Ch]
  int v11; // [esp+90h] [ebp-8h] BYREF

  result = GetSetMscProps(a2, (int)v9, (int)v8, (int)&v11, (int)v7, 9815);
  if ( result )
  {
    GetDlgBits(3, v9);
    v10 = 5 * SendDlgItemMessageW(hDlg, 14457, 0x400u, 0LL, v5);
    GetDlgBits(8, v8);
    GetDlgBits(2, &v11);
    result = GetSetMscProps(a2, (int)v9, (int)v8, (int)&v11, (int)v7, 9815);
    if ( result )
    {
      if ( *((_DWORD *)a2 + 11) )
      {
        *((_DWORD *)a2 + 4) |= 0x10u;
        return PostMessageW(*((HWND *)a2 + 11), *((_DWORD *)a2 + 12), 0x600000004uLL, v6);
      }
    }
  }
  return result;
}
