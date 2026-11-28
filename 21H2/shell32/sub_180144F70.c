/*
 * XREFs of sub_180144F70 @ 0x180144F70
 * Callers:
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 *     sub_180132260 @ 0x180132260 (sub_180132260.c)
 *     sub_1801417B4 @ 0x1801417B4 (sub_1801417B4.c)
 *     sub_180144490 @ 0x180144490 (sub_180144490.c)
 *     sub_1801454D4 @ 0x1801454D4 (sub_1801454D4.c)
 *     sub_1801E94F4 @ 0x1801E94F4 (sub_1801E94F4.c)
 *     sub_18020628C @ 0x18020628C (sub_18020628C.c)
 *     sub_18028A198 @ 0x18028A198 (sub_18028A198.c)
 *     sub_1804F6030 @ 0x1804F6030 (sub_1804F6030.c)
 *     sub_1804F60C0 @ 0x1804F60C0 (sub_1804F60C0.c)
 *     sub_1804F6150 @ 0x1804F6150 (sub_1804F6150.c)
 *     sub_1804F61A0 @ 0x1804F61A0 (sub_1804F61A0.c)
 *     sub_1804F6E60 @ 0x1804F6E60 (sub_1804F6E60.c)
 *     sub_1804F7010 @ 0x1804F7010 (sub_1804F7010.c)
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall sub_180144F70(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4)
{
  __int64 v4; // rsi
  __int64 v8; // rcx
  int v9; // ebx
  int v10; // eax
  int v11; // edx
  int v12; // eax
  int v13; // edx
  __int64 v14; // rdi
  int v15; // eax
  __int64 v17; // rax
  int v18; // edx
  unsigned int v19; // ebx
  unsigned int v20; // r14d
  int v21; // esi
  __int64 v22; // rsi
  __int64 v23; // rcx
  int v24; // edx
  _DWORD *v25; // rcx
  int v26; // ecx
  int v27; // r8d
  int v28; // r9d
  __int64 v29; // [rsp+70h] [rbp-59h] BYREF
  int v30[2]; // [rsp+78h] [rbp-51h] BYREF
  __int64 v31; // [rsp+80h] [rbp-49h] BYREF
  int v32; // [rsp+88h] [rbp-41h]
  int v33; // [rsp+8Ch] [rbp-3Dh]
  PCWSTR pszFirst[3]; // [rsp+90h] [rbp-39h] BYREF
  int v35[2]; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-19h]
  __int64 v37; // [rsp+B8h] [rbp-11h]
  int v38[2]; // [rsp+C0h] [rbp-9h] BYREF
  __int64 v39; // [rsp+C8h] [rbp-1h]
  __int64 v40; // [rsp+D0h] [rbp+7h]
  _UNKNOWN *retaddr; // [rsp+128h] [rbp+5Fh]

  v4 = (__int64)a4;
  v29 = (__int64)a4;
  if ( !lstrcmpW(a4, L"1") )
  {
    *(_QWORD *)v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v9 = -2147467259;
    if ( !(unsigned __int8)sub_1801E94F4(hInstance, (__int64)&v31)
      || (v9 = sub_1800C69B8((LPVOID *)v38, *(__int64 *)v30, (unsigned __int16)v31), v9 < 0) )
    {
      sub_1800D1940((int)retaddr, 2459, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v9);
      goto LABEL_34;
    }
    *(_QWORD *)v30 = 0LL;
    if ( sub_180132260(dword_180703B88) )
    {
      v10 = sub_18028A198(L"%SystemRoot%\\system32\\imageres.dll,-8240", v30);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 2463;
LABEL_16:
        sub_1800D1940((int)retaddr, v11, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v10);
LABEL_32:
        sub_1800AEBD0((void **)v30);
LABEL_34:
        sub_180055200((__int64)v38);
        return (unsigned int)v9;
      }
      sub_1801417B4();
    }
    else
    {
      v10 = sub_18028A198(L"%SystemRoot%\\system32\\imageres.dll,-8224", v30);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 2468;
        goto LABEL_16;
      }
    }
    *(_QWORD *)v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v9 = -2147467259;
    if ( !(unsigned __int8)sub_1801E94F4(hInstance, (__int64)&v31)
      || (v9 = sub_1800C69B8((LPVOID *)v35, v29, (unsigned __int16)v31), v9 < 0) )
    {
      sub_1800D1940((int)retaddr, 2471, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v9);
      goto LABEL_31;
    }
    memset(pszFirst, 0, sizeof(pszFirst));
    v9 = -2147467259;
    if ( !(unsigned __int8)sub_1801E94F4(hInstance, (__int64)&v31)
      || (v9 = sub_1800C69B8((LPVOID *)pszFirst, v29, (unsigned __int16)v31), v9 < 0) )
    {
      sub_1800D1940((int)retaddr, 2473, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v9);
      goto LABEL_29;
    }
    v31 = 0LL;
    v12 = sub_18028A198(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", &v31);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 2475;
LABEL_21:
      sub_1800D1940((int)retaddr, v13, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v12);
      sub_1800AEBD0((void **)&v31);
LABEL_29:
      sub_180055200((__int64)pszFirst);
LABEL_31:
      sub_180055200((__int64)v35);
      goto LABEL_32;
    }
    v14 = a1 + 32;
    v12 = sub_1804F7010(a1 + 32, 0LL, v31);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 2476;
      goto LABEL_21;
    }
    v12 = sub_1801454D4(a1, v38[0], v35[0], v30[0], pszFirst[0], 0, 0, v4, 0LL, 0LL, 0LL, 0LL, 0LL);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 2477;
      goto LABEL_21;
    }
    sub_1800AEBD0((void **)&v31);
    sub_180055200((__int64)pszFirst);
    sub_180055200((__int64)v35);
    sub_1800AEBD0((void **)v30);
    sub_180055200((__int64)v38);
    goto LABEL_23;
  }
  if ( !a2 )
    goto LABEL_60;
  v17 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( *(_WORD *)(a2 + 2 * v8) );
  if ( !v8 || !a3 )
    goto LABEL_60;
  do
    ++v17;
  while ( *(_WORD *)(a3 + 2 * v17) );
  if ( !v17 )
  {
LABEL_60:
    v25 = (_DWORD *)sub_180131744(v8);
    if ( *v25 > 5u && sub_180088F14((__int64)v25, 0x400000000000LL) )
    {
      v29 = 0x1000000LL;
      sub_18020628C(v26, (unsigned int)&unk_180645AD9, v27, v28, (__int64)&v29);
    }
    v9 = -2147024809;
    v18 = 2484;
    goto LABEL_64;
  }
  v14 = a1 + 32;
  v9 = sub_1804F7010(a1 + 32, 0LL, a2);
  if ( v9 < 0 )
  {
    v18 = 2488;
    goto LABEL_64;
  }
  LODWORD(v31) = 0;
  v9 = sub_1804F60C0(a1 + 32, &v31);
  if ( v9 < 0 )
  {
    v18 = 2492;
    goto LABEL_64;
  }
  v19 = 0;
  v20 = v31;
  if ( !(_DWORD)v31 )
  {
LABEL_55:
    v9 = sub_180144490(a1, v4);
    if ( v9 >= 0 )
    {
LABEL_23:
      if ( (int)sub_1804F61A0(v14, &v31) >= 0 && (_DWORD)v31 != 4 )
      {
        v15 = sub_1804F6E60(v14);
        if ( v15 < 0 )
          sub_180121B74((int)retaddr, 2520, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v15);
      }
      return 0LL;
    }
    v18 = 2513;
LABEL_64:
    sub_1800D1940((int)retaddr, v18, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v9);
    return (unsigned int)v9;
  }
  while ( 1 )
  {
    *(_QWORD *)v30 = 0LL;
    v21 = sub_1804F6030(a1 + 32, v19, v30);
    if ( v21 < 0 )
      break;
    v22 = *(_QWORD *)v30;
    if ( !(unsigned int)sub_1804F6150(a1 + 32, *(_QWORD *)v30, &v31) )
    {
      v23 = a1 + 32;
      if ( v32 - (int)v31 < (unsigned int)(v33 - HIDWORD(v31)) )
      {
        v21 = sub_1804F7010(v23, v22, a3);
        if ( v21 < 0 )
        {
          v24 = 2509;
          goto LABEL_59;
        }
      }
      else
      {
        v21 = sub_1804F7010(v23, v22, a2);
        if ( v21 < 0 )
        {
          v24 = 2505;
          goto LABEL_59;
        }
      }
    }
    if ( ++v19 >= v20 )
    {
      v4 = v29;
      goto LABEL_55;
    }
  }
  v24 = 2496;
LABEL_59:
  sub_1800D1940((int)retaddr, v24, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v21);
  return (unsigned int)v21;
}
