/*
 * XREFs of sub_1803CBB00 @ 0x1803CBB00
 * Callers:
 *     sub_1803CA620 @ 0x1803CA620 (sub_1803CA620.c)
 *     sub_1803CBB00 @ 0x1803CBB00 (sub_1803CBB00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180205BF8 @ 0x180205BF8 (sub_180205BF8.c)
 *     sub_1803CA0F0 @ 0x1803CA0F0 (sub_1803CA0F0.c)
 *     sub_1803CA77C @ 0x1803CA77C (sub_1803CA77C.c)
 *     sub_1803CB9F0 @ 0x1803CB9F0 (sub_1803CB9F0.c)
 *     sub_1803CBB00 @ 0x1803CBB00 (sub_1803CBB00.c)
 */

__int64 __fastcall sub_1803CBB00(__int64 a1, LPARAM a2, unsigned int a3)
{
  LRESULT v6; // rax
  int v7; // ebx
  LPARAM v8; // r14
  HWND v9; // rcx
  void *v10; // rdx
  int v11; // r14d
  _QWORD *v12; // rdi
  void *v13; // rcx
  LPVOID v14; // rdi
  int v15; // r8d
  const wchar_t *v16; // rcx
  char v18[4]; // [rsp+20h] [rbp-50h] BYREF
  int v19; // [rsp+24h] [rbp-4Ch] BYREF
  LPARAM lParam[2]; // [rsp+28h] [rbp-48h] BYREF
  __int128 v21; // [rsp+38h] [rbp-38h]
  __int128 v22; // [rsp+48h] [rbp-28h]
  LPVOID lpMem; // [rsp+58h] [rbp-18h]

  v6 = SendMessageW(*(HWND *)(a1 + 32), 0x110Au, 4uLL, a2);
  v7 = 0;
  while ( 1 )
  {
    v8 = v6;
    if ( !v6 )
      break;
    sub_1803CBB00(a1, v6, a3);
    v6 = SendMessageW(*(HWND *)(a1 + 32), 0x110Au, 1uLL, v8);
  }
  v9 = *(HWND *)(a1 + 32);
  lParam[0] = 54LL;
  lParam[1] = a2;
  v21 = 0LL;
  lpMem = 0LL;
  v22 = 0LL;
  SendMessageW(v9, 0x113Eu, 0LL, (LPARAM)lParam);
  if ( !a3 )
  {
    v14 = lpMem;
    if ( !*((_DWORD *)lpMem + 3) )
      return 1LL;
    if ( (DWORD1(v22) & 0xFFFFFFFD) != 0 )
    {
      if ( DWORD1(v22) != 1 )
      {
LABEL_25:
        v16 = (const wchar_t *)*((_QWORD *)v14 + 2);
        *((_DWORD *)v14 + 3) = 0;
        if ( v16 && wcsstr(v16, L"FriendlyDates") )
        {
          v18[0] = (DWORD1(v22) & 0xFFFFFFFD) == 0;
          sub_180205BF8(v18);
        }
        return 1LL;
      }
      v15 = 0;
    }
    else
    {
      v15 = 1;
    }
    sub_1803CB9F0(a1, *(void **)lpMem, v15);
    goto LABEL_25;
  }
  if ( a3 != 1 )
  {
    if ( a3 - 2 > 1 )
      return 1LL;
    v10 = *(void **)lpMem;
    if ( DWORD1(v22) )
    {
      if ( DWORD1(v22) == 1 )
      {
LABEL_11:
        v11 = 0;
        goto LABEL_13;
      }
      if ( DWORD1(v22) != 2 )
      {
        if ( DWORD1(v22) != 3 )
          return 1LL;
        goto LABEL_11;
      }
    }
    v11 = 1;
LABEL_13:
    v19 = 0;
    LOBYTE(v7) = a3 == 2;
    sub_1803CA77C(a1, v10, &v19, v7);
    if ( v11 != v19 )
      sub_1803CA0F0(a1, a2);
    return 1LL;
  }
  v12 = lpMem;
  if ( lpMem )
  {
    SHRegCloseUSKey(*(HUSKEY *)lpMem);
    v13 = (void *)v12[2];
    if ( v13 )
      CoTaskMemFree(v13);
    sub_18011498C(v12);
  }
  return 1LL;
}
