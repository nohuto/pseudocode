/*
 * XREFs of sub_1805760BC @ 0x1805760BC
 * Callers:
 *     sub_180576440 @ 0x180576440 (sub_180576440.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180538BF8 @ 0x180538BF8 (sub_180538BF8.c)
 */

char __fastcall sub_1805760BC(__int64 a1)
{
  LRESULT v2; // r14
  char result; // al
  signed __int64 i; // rsi
  HWND v5; // rcx
  LPARAM *v6; // rcx
  int DlgCtrlID; // eax
  WPARAM v8; // rbx
  HWND v9; // rcx
  HWND Parent; // rax
  int v11; // eax
  LPARAM v12; // [rsp+28h] [rbp-E0h] BYREF
  char v13; // [rsp+30h] [rbp-D8h]
  char v14; // [rsp+31h] [rbp-D7h]
  __int64 v15; // [rsp+38h] [rbp-D0h]
  __int64 v16; // [rsp+40h] [rbp-C8h]
  LPARAM lParam; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v18; // [rsp+50h] [rbp-B8h]
  __int128 v19; // [rsp+60h] [rbp-A8h]
  __int128 v20; // [rsp+70h] [rbp-98h]
  __int64 v21; // [rsp+80h] [rbp-88h]
  tagRECT Rect; // [rsp+88h] [rbp-80h] BYREF
  LPARAM v23[66]; // [rsp+98h] [rbp-70h] BYREF

  v2 = SendMessageW(*(HWND *)(a1 + 128), 0x418u, 0LL, 0LL);
  result = GetClientRect(*(HWND *)(a1 + 128), &Rect);
  for ( i = 0LL; i < v2; ++i )
  {
    if ( !(unsigned int)sub_180538BF8(*(HWND *)(a1 + 128), &Rect, i) )
    {
      v5 = *(HWND *)(a1 + 128);
      lParam = 0x8000000400000030uLL;
      SendMessageW(v5, 0x43Fu, i, (LPARAM)&lParam);
      result = BYTE8(v18) & 0xC;
      if ( (BYTE8(v18) & 0xC) != 0xC )
        continue;
    }
    SendMessageW(*(HWND *)(a1 + 128), 0x417u, i, (LPARAM)&v12);
    result = v14;
    if ( (v14 & 1) == 0 )
    {
      v13 &= 0xD7u;
      v6 = (LPARAM *)v16;
      v14 &= ~0x10u;
      if ( v16 == -1 )
        goto LABEL_10;
      if ( !WORD1(v16) )
      {
        SendMessageW(*(HWND *)(a1 + 128), 0x45Bu, ((unsigned __int16)v16 << 16) | 0x100, (LPARAM)v23);
        v6 = v23;
      }
      if ( !v6 )
LABEL_10:
        v16 = -1LL;
      else
        v16 = (__int64)v6;
      if ( (_DWORD)v12 == -1 )
      {
        DlgCtrlID = GetDlgCtrlID(*(HWND *)(a1 + 128));
        v8 = DlgCtrlID;
        v19 = 0LL;
        DWORD1(v19) = HIDWORD(v12);
        v18 = 0LL;
        v21 = 0LL;
        v9 = *(HWND *)(a1 + 128);
        v20 = 0LL;
        *((_QWORD *)&v19 + 1) = v15;
        lParam = (LPARAM)v9;
        *(_QWORD *)&v18 = DlgCtrlID;
        DWORD2(v18) = -717;
        LODWORD(v19) = 1;
        LODWORD(v20) = 0;
        Parent = GetParent(v9);
        SendMessageW(Parent, 0x4Eu, v8, (LPARAM)&lParam);
        v11 = v12;
        if ( (v19 & 0x10000000) != 0 )
          v11 = v20;
        LODWORD(v12) = v11;
      }
      result = SendMessageW(*(HWND *)(a1 + 16), 0x444u, 1uLL, (LPARAM)&v12);
    }
  }
  return result;
}
