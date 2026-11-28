/*
 * XREFs of sub_1801F6C68 @ 0x1801F6C68
 * Callers:
 *     sub_1801FC4C0 @ 0x1801FC4C0 (sub_1801FC4C0.c)
 * Callees:
 *     sub_1800FEAD0 @ 0x1800FEAD0 (sub_1800FEAD0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EBE84 @ 0x1801EBE84 (sub_1801EBE84.c)
 *     sub_1801F58D0 @ 0x1801F58D0 (sub_1801F58D0.c)
 *     sub_1801F9C4C @ 0x1801F9C4C (sub_1801F9C4C.c)
 *     sub_1801F9E9C @ 0x1801F9E9C (sub_1801F9E9C.c)
 *     sub_1801FA2CC @ 0x1801FA2CC (sub_1801FA2CC.c)
 */

_BOOL8 __fastcall sub_1801F6C68(__int64 a1, HWND a2)
{
  int v4; // ebx
  HWND DlgItem; // rbx
  int v6; // eax
  const WCHAR *v7; // rax
  __int64 v8; // rdi
  HWND v9; // rbx
  int v10; // eax
  const WCHAR *v11; // rax
  unsigned int DriveNumberW; // eax
  UINT v13; // eax
  __int64 v14; // rcx
  unsigned int v16[4]; // [rsp+30h] [rbp-298h] BYREF
  char v17[80]; // [rsp+40h] [rbp-288h] BYREF
  BYTE Data[528]; // [rsp+90h] [rbp-238h] BYREF

  v4 = 0;
  if ( !*(_DWORD *)(a1 + 668) )
    return v4 >= 0;
  DlgItem = GetDlgItem(a2, 14386);
  v6 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
  if ( v6 == -1 )
  {
    v4 = -2147418113;
    v8 = 12617LL;
  }
  else
  {
    v7 = (const WCHAR *)SendMessageW(DlgItem, 0x150u, v6, 0LL);
    v8 = 12617LL;
    v4 = sub_1801F9C4C(v7);
    if ( v4 < 0 )
      v8 = 12566LL;
  }
  if ( v4 >= 0 )
  {
    v9 = GetDlgItem(a2, 14385);
    v10 = SendMessageW(v9, 0x147u, 0LL, 0LL);
    if ( v10 == -1 )
    {
      v4 = -2147418113;
      goto LABEL_12;
    }
    v11 = (const WCHAR *)SendMessageW(v9, 0x150u, v10, 0LL);
    DriveNumberW = PathGetDriveNumberW(v11);
    v4 = sub_1800FEAD0(DriveNumberW, Data);
    if ( v4 >= 0 )
    {
      v4 = sub_1801F9E9C(Data);
LABEL_12:
      if ( v4 >= 0 )
      {
        v13 = IsDlgButtonChecked(a2, 14390);
        v4 = sub_1801FA2CC(v14, v13 == 1);
        if ( v4 >= 0 )
        {
          *(_DWORD *)(a1 + 668) = 0;
          return v4 >= 0;
        }
      }
    }
  }
  *(_WORD *)v17 = 0;
  if ( (int)sub_1801F58D0(a1 + 132, v16) >= 0 )
    sub_1801EBE84(v16[0], v17);
  ShellMessageBoxWrapW(hInstance, a2, v8);
  return v4 >= 0;
}
