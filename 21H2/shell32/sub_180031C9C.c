/*
 * XREFs of sub_180031C9C @ 0x180031C9C
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_180030C48 @ 0x180030C48 (sub_180030C48.c)
 *     sub_180031D64 @ 0x180031D64 (sub_180031D64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18028380C @ 0x18028380C (sub_18028380C.c)
 */

__int64 __fastcall sub_180031C9C(__int64 a1, WPARAM a2, LPARAM a3)
{
  __int64 v4; // rcx
  IUnknown *v6; // rbx
  HWND v7; // rcx
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  if ( (unsigned __int16)a2 == 34172 )
  {
LABEL_12:
    v7 = *(HWND *)(a1 + 224);
    if ( v7 )
      SendMessageW(v7, 0x111u, a2, a3);
    return 0LL;
  }
  if ( (unsigned __int16)a2 == 40964 )
  {
    PostMessageW(*(HWND *)(a1 + 224), 0x556u, 0LL, 0LL);
    return 0LL;
  }
  if ( (unsigned __int16)a2 != 40999 )
  {
    if ( (unsigned __int16)a2 != 41008 && (unsigned __int16)a2 != 41093 )
    {
      if ( (unsigned __int16)a2 == 41504 )
      {
        sub_180031D64(a1);
        v4 = *(_QWORD *)(a1 + 152);
        v9 = 0LL;
        v8 = 0LL;
        DWORD2(v8) = 8196;
        LOWORD(v8) = 3;
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, __int128 *, _QWORD))IUnknown_Exec)(
          v4,
          0LL,
          22LL,
          2LL,
          &v8,
          0LL);
      }
      return 0LL;
    }
    goto LABEL_12;
  }
  v6 = (IUnknown *)((a1 + 16) & -(__int64)(a1 != 0));
  if ( (unsigned int)sub_180030C48(v6) )
    sub_18028380C(v6);
  return 0LL;
}
