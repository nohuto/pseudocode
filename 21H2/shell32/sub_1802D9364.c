/*
 * XREFs of sub_1802D9364 @ 0x1802D9364
 * Callers:
 *     sub_1802D9CB0 @ 0x1802D9CB0 (sub_1802D9CB0.c)
 * Callees:
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_1802D9044 @ 0x1802D9044 (sub_1802D9044.c)
 *     sub_1802D909C @ 0x1802D909C (sub_1802D909C.c)
 *     sub_1802D97B4 @ 0x1802D97B4 (sub_1802D97B4.c)
 */

__int64 __fastcall sub_1802D9364(__int64 a1, HWND a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  HANDLE ClipboardData; // rax
  void *v7; // r12
  HGLOBAL v8; // rsi
  HGLOBAL v9; // rax
  void *v10; // r14
  _WORD *v11; // r13
  _WORD *v12; // rax
  _WORD *v13; // r15
  LONG WindowLongW; // eax
  HWND v15; // rcx
  WPARAM v16; // r8
  int v17; // eax
  WCHAR *v18; // rax
  int v19; // ebx
  WCHAR v20; // ax
  int v21; // eax
  LONG v22; // eax
  HWND v23; // rcx
  int v24; // eax
  int v26; // [rsp+20h] [rbp-B9h]
  int v27; // [rsp+24h] [rbp-B5h]
  void *Src; // [rsp+28h] [rbp-B1h]
  char *Srca; // [rsp+28h] [rbp-B1h]
  unsigned int Size; // [rsp+30h] [rbp-A9h]
  size_t Sizea; // [rsp+30h] [rbp-A9h]
  LPARAM v35; // [rsp+50h] [rbp-89h] BYREF
  __int128 v36; // [rsp+58h] [rbp-81h]
  __int128 v37; // [rsp+68h] [rbp-71h]
  LPARAM lParam[12]; // [rsp+80h] [rbp-59h] BYREF

  if ( !OpenClipboard(a2) )
    return 1LL;
  v5 = 0;
  v27 = 0;
  ClipboardData = GetClipboardData(0xDu);
  v7 = ClipboardData;
  if ( ClipboardData )
  {
    Src = GlobalLock(ClipboardData);
    if ( Src )
    {
      Size = GlobalSize(v7);
      if ( Size + 2 < Size )
      {
LABEL_39:
        if ( v7 )
          GlobalUnlock(v7);
        goto LABEL_41;
      }
      v8 = GlobalAlloc(0x42u, Size + 2);
      v9 = GlobalAlloc(0x42u, Size + 2);
      v10 = v9;
      if ( !v8 )
      {
LABEL_36:
        if ( v10 )
          GlobalFree(v10);
        v5 = v27;
        goto LABEL_39;
      }
      if ( v9 )
      {
        v11 = GlobalLock(v8);
        v12 = GlobalLock(v10);
        v13 = v12;
        if ( !v11 )
        {
LABEL_32:
          if ( v13 )
            GlobalUnlock(v10);
          goto LABEL_34;
        }
        if ( !v12 )
          goto LABEL_30;
        v26 = 0;
        memcpy(v11, Src, Size);
        v11[(unsigned __int64)Size >> 1] = 0;
        GlobalUnlock(v7);
        v7 = 0LL;
        if ( (*(_BYTE *)(a1 + 96) & 2) != 0 )
        {
          memset(&lParam[1], 0, 0x58uLL);
          lParam[0] = *(_QWORD *)(a1 + 72);
          WindowLongW = GetWindowLongW((HWND)lParam[0], -12);
          v15 = *(HWND *)(a1 + 56);
          v16 = WindowLongW;
          v17 = *(_DWORD *)(a1 + 96) & 2;
          lParam[1] = v16;
          HIDWORD(lParam[3]) = v17;
          LODWORD(lParam[2]) = 2;
          SendMessageW(v15, 0x4Eu, v16, (LPARAM)lParam);
          *(_QWORD *)(a1 + 24) = lParam[6];
        }
        v18 = v11;
        v19 = 0;
        Sizea = (size_t)v11;
        if ( *v11 )
        {
          Srca = 0LL;
          do
          {
            if ( (*(_BYTE *)(a1 + 8) & 0x20) != 0 )
            {
              v20 = (unsigned __int16)CharUpperW((LPWSTR)*v18);
            }
            else if ( (*(_BYTE *)(a1 + 8) & 0x40) != 0 )
            {
              v20 = (unsigned __int16)CharLowerW((LPWSTR)*v18);
            }
            else
            {
              v20 = *v18;
            }
            *(_WORD *)((char *)v13 + (_QWORD)Srca) = v20;
            if ( (unsigned int)sub_1802D909C(a1, v20) )
            {
              ++v26;
              Srca += 2;
              v19 = v26;
            }
            else
            {
              v21 = *(_DWORD *)(a1 + 8);
              if ( (v21 & 0x100) != 0 )
              {
                v35 = *(_QWORD *)(a1 + 72);
                v36 = 0LL;
                v37 = 0LL;
                v22 = GetWindowLongW((HWND)v35, -12);
                v23 = *(HWND *)(a1 + 56);
                *(_QWORD *)&v36 = v22;
                DWORD2(v36) = 3;
                *(_QWORD *)&v37 = (unsigned __int16)v11[v19 + v27];
                *((_QWORD *)&v37 + 1) = a4;
                SendMessageW(v23, 0x4Eu, v22, (LPARAM)&v35);
                v21 = *(_DWORD *)(a1 + 8);
              }
              ++v27;
              if ( (v21 & 0x800) != 0 )
              {
                v19 = 0;
                break;
              }
              if ( (v21 & 0x400) != 0 )
                break;
            }
            v18 = (WCHAR *)(Sizea + 2);
            Sizea = (size_t)v18;
          }
          while ( *v18 );
        }
        v13[v19] = 0;
        if ( !*v13 )
        {
LABEL_30:
          if ( v11 )
            GlobalUnlock(v8);
          goto LABEL_32;
        }
        GlobalUnlock(v10);
        v13 = 0LL;
        SetClipboardData(0xDu, v10);
        v10 = 0LL;
        sub_180069978((__int64)a2, 0x302u, a3, a4);
        OpenClipboard(a2);
        GlobalUnlock(v8);
        v11 = 0LL;
        if ( (*(_DWORD *)(a1 + 8) & 0x1000) != 0 )
        {
          SetClipboardData(0xDu, v8);
          v8 = 0LL;
          goto LABEL_30;
        }
      }
LABEL_34:
      if ( v8 )
        GlobalFree(v8);
      goto LABEL_36;
    }
  }
LABEL_41:
  CloseClipboard();
  v24 = *(_DWORD *)(a1 + 8);
  if ( v5 )
  {
    if ( (v24 & 0x80u) == 0 )
    {
      MessageBeep(0);
      v24 = *(_DWORD *)(a1 + 8);
    }
    if ( (v24 & 0x10) == 0 )
      sub_1802D97B4(a1);
  }
  else if ( (v24 & 0x200) != 0 )
  {
    sub_1802D9044(a1);
  }
  return 1LL;
}
