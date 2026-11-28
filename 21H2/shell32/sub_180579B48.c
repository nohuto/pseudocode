/*
 * XREFs of sub_180579B48 @ 0x180579B48
 * Callers:
 *     sub_1802B09DC @ 0x1802B09DC (sub_1802B09DC.c)
 *     sub_1805797F4 @ 0x1805797F4 (sub_1805797F4.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1802069B8 @ 0x1802069B8 (sub_1802069B8.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 *     sub_180578F54 @ 0x180578F54 (sub_180578F54.c)
 *     sub_180579550 @ 0x180579550 (sub_180579550.c)
 *     sub_1805796CC @ 0x1805796CC (sub_1805796CC.c)
 *     sub_180579734 @ 0x180579734 (sub_180579734.c)
 */

__int64 __fastcall sub_180579B48(HANDLE ProcessHandle, char **a2)
{
  int v4; // ebx
  int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  char *v9; // rbx
  unsigned int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-20h]
  __int128 v13; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+8h]
  HANDLE hObject; // [rsp+58h] [rbp+18h] BYREF
  char *v16; // [rsp+60h] [rbp+20h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  sub_180578F54((__int64)&v13);
  v4 = sub_1805796CC(ProcessHandle, &hObject);
  if ( !v4 )
  {
    v4 = sub_180579550(hObject, &v13, (const UNICODE_STRING **)&v13 + 1);
    if ( hObject != (HANDLE)-4LL )
      CloseHandle(hObject);
  }
  if ( v4 > 0 )
    v4 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 != -2147023728 && v4 != -2147024891 )
  {
    if ( v4 < 0 )
    {
      v5 = 165;
LABEL_12:
      sub_1800D1940((int)retaddr, v5, (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp", v4);
      goto LABEL_19;
    }
    if ( (unsigned int)sub_180579734(*((__int64 *)&v13 + 1), 0, &hObject, 0LL) != 122 )
    {
      v4 = -2147418113;
      v5 = 168;
      goto LABEL_12;
    }
    v16 = 0LL;
    CoTaskMemFree(0LL);
    v8 = sub_180086AE0(v7, v6, 0LL, (unsigned int)hObject, v12, &v16);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v9 = v16;
      v10 = sub_180579734(*((__int64 *)&v13 + 1), (unsigned int)hObject, &hObject, (__int64)v16);
      if ( v10 )
      {
        v4 = sub_180212C50((int)retaddr, 172, (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp", v10);
      }
      else
      {
        v16 = 0LL;
        *a2 = v9;
        v4 = 0;
      }
    }
    else
    {
      sub_1800D1940((int)retaddr, 171, (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp", v8);
    }
    sub_1802069B8((LPVOID *)&v16);
  }
LABEL_19:
  sub_180578F54((__int64)&v13);
  return (unsigned int)v4;
}
