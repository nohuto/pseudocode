/*
 * XREFs of sub_1801F9184 @ 0x1801F9184
 * Callers:
 *     sub_1801FC4C0 @ 0x1801FC4C0 (sub_1801FC4C0.c)
 * Callees:
 *     Shell_GetImageLists @ 0x180081E10 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EEF78 @ 0x1801EEF78 (sub_1801EEF78.c)
 *     sub_1801F4E34 @ 0x1801F4E34 (sub_1801F4E34.c)
 *     sub_1801F5C0C @ 0x1801F5C0C (sub_1801F5C0C.c)
 *     sub_1801FCC08 @ 0x1801FCC08 (sub_1801FCC08.c)
 *     sub_18028A320 @ 0x18028A320 (sub_18028A320.c)
 *     sub_18044AA00 @ 0x18044AA00 (sub_18044AA00.c)
 */

HCURSOR __fastcall sub_1801F9184(__int64 a1, HWND a2)
{
  HCURSOR CursorW; // rax
  HWND DlgItem; // rdi
  HWND v6; // rbx
  __int64 v7; // r8
  int v8; // r14d
  int v9; // esi
  __int64 v10; // rcx
  const WCHAR *v11; // rax
  __int64 v12; // r8
  int v13; // esi
  int v14; // edi
  const WCHAR *v15; // rax
  HWND v16; // rax
  HCURSOR v17; // rcx
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-D0h] BYREF
  HCURSOR hCursor; // [rsp+38h] [rbp-C8h]
  WCHAR String1[8]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v22[264]; // [rsp+50h] [rbp-B0h] BYREF

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  hCursor = SetCursor(CursorW);
  DlgItem = GetDlgItem(a2, 14385);
  v6 = GetDlgItem(a2, 14386);
  sub_18028A320(SIID_DRIVECD, 0x100u);
  sub_1801EEF78(a2, 14384, (WPARAM)phimlSmall);
  Shell_GetImageLists(0LL, &phimlSmall);
  SendMessageW(DlgItem, 0x402u, 0LL, (LPARAM)phimlSmall);
  sub_18044AA00(sub_18044A990, DlgItem, v7, DlgItem);
  v8 = 0;
  if ( (int)sub_1801FCC08(String1, 4LL) < 0 || (v9 = 0, (int)SendMessageW(DlgItem, 0x146u, 0LL, 0LL) <= 0) )
  {
LABEL_8:
    SendMessageW(DlgItem, 0x14Eu, 0LL, 0LL);
  }
  else
  {
    while ( !v8 )
    {
      v11 = (const WCHAR *)SendMessageW(DlgItem, 0x150u, v9, 0LL);
      if ( CompareStringOrdinal(String1, -1, v11, -1, 1) == 2 )
      {
        SendMessageW(DlgItem, 0x14Eu, v9, 0LL);
        v8 = 1;
      }
      if ( ++v9 >= (int)SendMessageW(DlgItem, 0x146u, 0LL, 0LL) )
      {
        if ( v8 )
          break;
        goto LABEL_8;
      }
    }
  }
  sub_1801F5C0C(v10, &phimlSmall);
  CheckDlgButton(a2, 14390, (UINT)phimlSmall);
  Shell_GetImageLists(0LL, &phimlSmall);
  SendMessageW(v6, 0x402u, 0LL, (LPARAM)phimlSmall);
  sub_18044AA00(sub_18044AA70, v6, v12, v6);
  v13 = 0;
  if ( (int)sub_1801F4E34(v22, 260LL) < 0 || (v14 = 0, (int)SendMessageW(v6, 0x146u, 0LL, 0LL) <= 0) )
  {
LABEL_16:
    SendMessageW(v6, 0x14Eu, 0LL, 0LL);
  }
  else
  {
    while ( !v13 )
    {
      v15 = (const WCHAR *)SendMessageW(v6, 0x150u, v14, 0LL);
      if ( CompareStringOrdinal(v22, -1, v15, -1, 1) == 2 )
      {
        SendMessageW(v6, 0x14Eu, v14, 0LL);
        v13 = 1;
      }
      if ( ++v14 >= (int)SendMessageW(v6, 0x146u, 0LL, 0LL) )
      {
        if ( v13 )
          break;
        goto LABEL_16;
      }
    }
  }
  v16 = GetDlgItem(a2, 14392);
  SendMessageW(v16, 0x160Cu, 0LL, 1LL);
  v17 = hCursor;
  *(_DWORD *)(a1 + 668) = 0;
  return SetCursor(v17);
}
