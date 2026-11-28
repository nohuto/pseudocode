/*
 * XREFs of sub_1802D72CC @ 0x1802D72CC
 * Callers:
 *     sub_1802D6630 @ 0x1802D6630 (sub_1802D6630.c)
 * Callees:
 *     sub_18001BF64 @ 0x18001BF64 (sub_18001BF64.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __fastcall sub_1802D72CC(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // r14
  WCHAR *v5; // rax
  WCHAR *v6; // rax
  WCHAR *v7; // rax
  WCHAR String[64]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[32]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v11[32]; // [rsp+E0h] [rbp-20h] BYREF

  LoadStringW(hInstance, 0x1011u, Buffer, 30);
  v2 = *(_QWORD *)(a1 + 120);
  v3 = *(_QWORD *)(v2 + 16);
  v4 = *(_QWORD *)(v2 + 24);
  if ( v3 - v4 <= 0x5AF3107A3FFFLL )
  {
    v5 = sub_18001BF64(*(_QWORD *)(v2 + 16) - v4, v11, 0x1Eu);
    sub_180093F10((char *)String, 64LL, (const char *)Buffer, v5);
    SetDlgItemTextW(*(HWND *)(a1 + 128), 14406, String);
  }
  if ( v4 <= 0x5AF3107A3FFFLL )
  {
    v6 = sub_18001BF64(v4, v11, 0x1Eu);
    sub_180093F10((char *)String, 64LL, (const char *)Buffer, v6);
    SetDlgItemTextW(*(HWND *)(a1 + 128), 14407, String);
  }
  if ( v3 <= 0x5AF3107A3FFFLL )
  {
    v7 = sub_18001BF64(v3, v11, 0x1Eu);
    sub_180093F10((char *)String, 64LL, (const char *)Buffer, v7);
    SetDlgItemTextW(*(HWND *)(a1 + 128), 14409, String);
  }
  StrFormatByteSizeW(v3 - v4, String, 0x40u);
  SetDlgItemTextW(*(HWND *)(a1 + 128), 14405, String);
  StrFormatByteSizeW(v4, String, 0x40u);
  SetDlgItemTextW(*(HWND *)(a1 + 128), 14408, String);
  StrFormatByteSizeW(v3, String, 0x40u);
  return SetDlgItemTextW(*(HWND *)(a1 + 128), 14410, String);
}
