/*
 * XREFs of sub_1802D6014 @ 0x1802D6014
 * Callers:
 *     sub_1802D6230 @ 0x1802D6230 (sub_1802D6230.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802403CC @ 0x1802403CC (sub_1802403CC.c)
 *     sub_180246CEC @ 0x180246CEC (sub_180246CEC.c)
 *     sub_18028BD60 @ 0x18028BD60 (sub_18028BD60.c)
 */

__int64 __fastcall sub_1802D6014(__int64 a1, __int16 a2)
{
  const wchar_t *v4; // rbx
  __int64 v5; // rsi
  const wchar_t *v6; // rdx
  int DriveNumberW; // eax
  int v8; // eax
  __int64 v10; // [rsp+28h] [rbp-D8h]
  int v11[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Src[280]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Dst[280]; // [rsp+280h] [rbp+180h] BYREF

  memset(Src, 0, sizeof(Src));
  memset(Dst, 0, sizeof(Dst));
  switch ( a2 )
  {
    case 14416:
      sub_180246CEC(*(HWND *)(a1 + 128), *(_QWORD *)(*(_QWORD *)(a1 + 112) + 8LL));
      return 0LL;
    case 14418:
      v6 = L"MyComputer\\backuppath";
      v5 = 9040LL;
      v4 = L"sdclt.exe";
      break;
    case 14420:
      v4 = L"dfrgui.exe";
      v5 = 9041LL;
      if ( !*(_DWORD *)(a1 + 220) )
        v4 = L"dfrgui.exe %c:";
      v6 = L"MyComputer\\defragpath";
      break;
    default:
      return 0LL;
  }
  v11[0] = 560;
  if ( (int)SKGetValueW(2LL, v6, 0LL, 0LL, Src, v11) < 0 )
    sub_180092E30(Src, 280LL, (__int64)v4);
  ExpandEnvironmentStringsW(Src, Dst, 0x118u);
  sub_180092E30(Src, 280LL, (__int64)Dst);
  DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)(*(_QWORD *)(a1 + 112) + 8LL));
  sub_180093F10((char *)Dst, 280LL, (const char *)Src, (unsigned int)(DriveNumberW + 65));
  v8 = sub_18028BD60(0LL, *(HWND *)(a1 + 128), Dst, 0LL, 1, v10, 3);
  if ( v8 >= 0 || v8 == -2147023673 || v8 == -2144927744 || v8 == -2147023436 )
    return 1LL;
  if ( v8 == -2147023636 )
    sub_1802403CC(*(_QWORD *)(a1 + 128));
  else
    ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 128), v5);
  return 0LL;
}
