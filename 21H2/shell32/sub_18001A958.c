/*
 * XREFs of sub_18001A958 @ 0x18001A958
 * Callers:
 *     sub_18001A920 @ 0x18001A920 (sub_18001A920.c)
 *     sub_1800434A0 @ 0x1800434A0 (sub_1800434A0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

int __fastcall sub_18001A958(__int64 a1, HWND a2, int a3)
{
  _BYTE *EventW; // rax
  bool v7; // cl
  unsigned int v8; // edi
  int *v9; // rax
  int v10; // edx
  HANDLE v11; // rax
  void *v12; // rdi
  LPWSTR FileNameW; // rax
  void *v14; // rcx
  char v15; // si
  int v16; // edi
  void *v17; // rcx
  HWND *v18; // rax
  HWND *v19; // rax
  DWORD dwProcessId[4]; // [rsp+20h] [rbp-E0h] BYREF
  HWND v22; // [rsp+30h] [rbp-D0h] BYREF
  char v23; // [rsp+38h] [rbp-C8h]
  WCHAR v24[523]; // [rsp+3Ah] [rbp-C6h] BYREF
  DWORD dwSize[4]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR ExeName[264]; // [rsp+460h] [rbp+360h] BYREF

  EventW = *(_BYTE **)(a1 + 112);
  if ( EventW || (EventW = (_BYTE *)sub_1800C51B0(1056LL), (*(_QWORD *)(a1 + 112) = EventW) != 0LL) )
  {
    if ( a3 )
    {
      v7 = 0;
      v8 = 0;
      do
      {
        v9 = *(int **)(a1 + 112);
        if ( v9 )
          v10 = *v9;
        else
          v10 = 0;
        if ( (int)v8 >= v10 )
          break;
        v18 = (HWND *)sub_180040E20(*(_QWORD *)(a1 + 112), v8);
        v7 = a2 == *v18;
        ++v8;
      }
      while ( a2 != *v18 );
      if ( !v7 )
      {
        v23 = 0;
        v22 = a2;
        memset(v24, 0, sizeof(v24));
        GetWindowThreadProcessId(a2, dwProcessId);
        v11 = OpenProcess(0x400u, 0, dwProcessId[0]);
        v12 = v11;
        if ( v11 )
        {
          dwSize[0] = 260;
          if ( QueryFullProcessImageNameW(v11, 0, ExeName, dwSize) )
          {
            FileNameW = PathFindFileNameW(ExeName);
            sub_180092E30(v24, 260LL, FileNameW);
          }
          CloseHandle(v12);
        }
        GetClassNameW(a2, &v24[260], 260);
        sub_180043CB0(*(_QWORD *)(a1 + 112), 0x7FFFFFFFLL, &v22);
      }
      v14 = *(void **)(a1 + 120);
      if ( v14 )
      {
        LODWORD(EventW) = ResetEvent(v14);
      }
      else
      {
        EventW = CreateEventW(0LL, 1, 0, 0LL);
        *(_QWORD *)(a1 + 120) = EventW;
      }
    }
    else
    {
      v15 = 0;
      v16 = *(_DWORD *)EventW - 1;
      if ( v16 < 0 )
        goto LABEL_22;
      do
      {
        if ( a2 == *(HWND *)sub_180040E20(*(_QWORD *)(a1 + 112), (unsigned int)v16)
          || (v19 = (HWND *)sub_180040E20(*(_QWORD *)(a1 + 112), (unsigned int)v16), !IsWindow(*v19)) )
        {
          LODWORD(EventW) = sub_18004C7D0(*(_QWORD *)(a1 + 112), (unsigned int)v16);
        }
        else
        {
          EventW = (_BYTE *)sub_180040E20(*(_QWORD *)(a1 + 112), (unsigned int)v16);
          if ( !EventW[8] )
            v15 = 1;
        }
        --v16;
      }
      while ( v16 >= 0 );
      if ( !v15 )
      {
LABEL_22:
        v17 = *(void **)(a1 + 120);
        if ( v17 )
          LODWORD(EventW) = SetEvent(v17);
      }
    }
  }
  return (int)EventW;
}
