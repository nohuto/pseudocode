/*
 * XREFs of sub_18049CD40 @ 0x18049CD40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18049D33C @ 0x18049D33C (sub_18049D33C.c)
 *     sub_1804CC170 @ 0x1804CC170 (sub_1804CC170.c)
 */

__int64 __fastcall sub_18049CD40(__int64 a1, int a2)
{
  __int64 v2; // rdi
  HWND v4; // rax
  _DWORD *v5; // rsi
  int v6; // eax
  int v7; // edx
  int v8; // ecx
  HWND v9; // rax
  HWND DlgItem; // rax
  __int64 v11; // rax
  HWND v12; // rbx
  HWND Parent; // rax
  WCHAR String[256]; // [rsp+20h] [rbp-218h] BYREF

  v2 = 0LL;
  switch ( (unsigned __int16)a2 )
  {
    case 0x3E8u:
      DlgItem = GetDlgItem(*(HWND *)(a1 + 8), 1003);
      if ( DlgItem )
        EnableWindow(DlgItem, 0);
      v11 = sub_18049D33C(a1);
      if ( v11 )
        *(_DWORD *)(v11 + 20) = 1;
      goto LABEL_22;
    case 0x3E9u:
      v9 = GetDlgItem(*(HWND *)(a1 + 8), 1003);
      EnableWindow(v9, 1);
      *(_DWORD *)(sub_18049D33C(a1) + 20) = 0;
      goto LABEL_22;
    case 0x3EBu:
      if ( HIWORD(a2) != 768 )
        return v2;
      v4 = GetDlgItem(*(HWND *)(a1 + 8), 1003);
      if ( GetWindowTextW(v4, String, 256) )
      {
        v5 = (_DWORD *)sub_18049D33C(a1);
        if ( v5 )
        {
          v6 = StrToIntW(String);
          v7 = v5[2];
          v8 = v7;
          if ( v6 > v7 )
            v8 = v6;
          if ( v8 >= v5[3] )
          {
            v7 = v5[3];
          }
          else if ( v6 > v7 )
          {
            v7 = v6;
          }
          v5[4] = v7;
        }
      }
LABEL_22:
      v12 = *(HWND *)(a1 + 8);
      Parent = GetParent(v12);
      SendMessageW(Parent, 0x468u, (WPARAM)v12, 0LL);
      return v2;
    case 0x3EDu:
      goto LABEL_22;
  }
  return sub_1804CC170();
}
