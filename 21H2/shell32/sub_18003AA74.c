/*
 * XREFs of sub_18003AA74 @ 0x18003AA74
 * Callers:
 *     sub_18003B060 @ 0x18003B060 (sub_18003B060.c)
 * Callees:
 *     sub_18003A88C @ 0x18003A88C (sub_18003A88C.c)
 *     sub_18003A924 @ 0x18003A924 (sub_18003A924.c)
 *     sub_18003AAFC @ 0x18003AAFC (sub_18003AAFC.c)
 *     sub_18003B9DC @ 0x18003B9DC (sub_18003B9DC.c)
 *     sub_18003BAC4 @ 0x18003BAC4 (sub_18003BAC4.c)
 *     sub_18003BAF0 @ 0x18003BAF0 (sub_18003BAF0.c)
 *     sub_18005A650 @ 0x18005A650 (sub_18005A650.c)
 *     sub_180082A40 @ 0x180082A40 (sub_180082A40.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_1800AE0FC @ 0x1800AE0FC (sub_1800AE0FC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18003AA74(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  __int64 v4; // rdi
  int v5; // eax
  int v6; // ebx
  int v8; // eax
  unsigned int StringRawBuffer; // eax
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // rbx
  PCWSTR v15; // rax
  __int64 v16; // rcx
  void *v17; // rcx
  PCWSTR v18; // rbx
  __int64 v19; // rcx
  _DWORD *v20; // rcx
  _BYTE v21[8]; // [rsp+30h] [rbp-50h] BYREF
  LPCWSTR v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h] BYREF
  LPVOID *p_lpMem; // [rsp+48h] [rbp-38h]
  void *v25; // [rsp+50h] [rbp-30h] BYREF
  char v26; // [rsp+58h] [rbp-28h]
  HSTRING string; // [rsp+60h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v3 = **(_QWORD **)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = sub_18003AAFC(a1, a2, v21);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800D1940(retaddr, 420LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v5);
    goto LABEL_4;
  }
  if ( !v21[0] )
  {
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v8 = sub_18003A924(a2, (__int64)L"#text", &string);
  v6 = v8;
  if ( v8 >= 0 )
  {
    lpMem = 0LL;
    p_lpMem = &lpMem;
    v25 = 0LL;
    v26 = 1;
    StringRawBuffer = (unsigned int)WindowsGetStringRawBuffer(string, 0LL);
    v6 = sub_1800AE0FC((unsigned int)&v25, StringRawBuffer, v3, a2, (__int64)&v25);
    if ( v26 )
    {
      v10 = *p_lpMem;
      *p_lpMem = v25;
      if ( v10 )
        sub_18003BAC4(v10);
    }
    if ( v6 < 0 )
    {
      sub_1800D1940(retaddr, 428LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v6);
      v11 = lpMem;
      lpMem = 0LL;
      if ( v11 )
        sub_18003BAC4(v11);
      goto LABEL_9;
    }
    v22 = WindowsGetStringRawBuffer(string, 0LL);
    v12 = *(_QWORD *)(v4 + 16);
    if ( v12 && (v13 = sub_18005A650(v12, *(unsigned int *)(v4 + 4), &v22), *(_DWORD *)v13 == 1) )
    {
      v14 = *(void **)(v13 + 16);
      v15 = WindowsGetStringRawBuffer(string, 0LL);
      if ( (unsigned __int8)sub_18003BAF0(v16, v15, v3) )
      {
        v22 = (LPCWSTR)lpMem;
        v23 = (__int64)WindowsGetStringRawBuffer(string, 0LL);
        if ( (int)sub_18003B9DC(v4, 0LL, &v23, &v22) >= 0 )
        {
          if ( v14 )
            sub_18003BAC4(v14);
LABEL_22:
          v17 = 0LL;
LABEL_27:
          lpMem = 0LL;
          if ( v17 )
            sub_18003BAC4(v17);
          WindowsDeleteString(string);
          goto LABEL_3;
        }
      }
    }
    else
    {
      v23 = (__int64)lpMem;
      v22 = WindowsGetStringRawBuffer(string, 0LL);
      if ( (int)sub_18003A88C(v4, &v22, (__int64)&v23) >= 0 )
      {
        v18 = WindowsGetStringRawBuffer(string, 0LL);
        v20 = *(_DWORD **)(sub_180089268(v19, sub_18006A9A0) + 8);
        if ( *v20 > 5u )
        {
          v23 = (__int64)v18;
          sub_180082A40((int)v20, (int)&dword_180644957, (__int64)&v23);
        }
        goto LABEL_22;
      }
    }
    v17 = lpMem;
    goto LABEL_27;
  }
  sub_1800D1940(retaddr, 425LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v8);
LABEL_9:
  WindowsDeleteString(string);
LABEL_4:
  if ( v6 >= 0 )
    return 0LL;
  sub_1800D1940(retaddr, 483LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v6);
  return (unsigned int)v6;
}
