/*
 * XREFs of sub_1800B2F88 @ 0x1800B2F88
 * Callers:
 *     sub_1800503CC @ 0x1800503CC (sub_1800503CC.c)
 * Callees:
 *     sub_18001F424 @ 0x18001F424 (sub_18001F424.c)
 *     sub_180050A3C @ 0x180050A3C (sub_180050A3C.c)
 *     sub_18005AADC @ 0x18005AADC (sub_18005AADC.c)
 *     sub_18005DFCC @ 0x18005DFCC (sub_18005DFCC.c)
 *     sub_1800AD838 @ 0x1800AD838 (sub_1800AD838.c)
 *     sub_1800AFA3C @ 0x1800AFA3C (sub_1800AFA3C.c)
 *     sub_1800AFCB0 @ 0x1800AFCB0 (sub_1800AFCB0.c)
 *     sub_1800B02C8 @ 0x1800B02C8 (sub_1800B02C8.c)
 *     sub_1800B052C @ 0x1800B052C (sub_1800B052C.c)
 *     sub_1800B0978 @ 0x1800B0978 (sub_1800B0978.c)
 *     sub_1800B3224 @ 0x1800B3224 (sub_1800B3224.c)
 *     sub_1800B34B8 @ 0x1800B34B8 (sub_1800B34B8.c)
 *     sub_1800B5E84 @ 0x1800B5E84 (sub_1800B5E84.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_18044D0F0 @ 0x18044D0F0 (sub_18044D0F0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800B2F88(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r12
  __int64 v4; // rsi
  unsigned __int64 v6; // r15
  int v7; // ebx
  _QWORD *v8; // rdi
  __int64 v9; // rdx
  int v10; // esi
  unsigned __int64 v11; // rdi
  int v12; // eax
  int v13; // eax
  unsigned __int64 v15; // rsi
  int v16; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // r12
  char *v19; // rsi
  int v20; // eax
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // r15
  char *v24; // r13
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // rdx
  char v31[8]; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v32; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int64 v33; // [rsp+40h] [rbp-29h]
  _QWORD *v34; // [rsp+48h] [rbp-21h] BYREF
  __int64 v35; // [rsp+50h] [rbp-19h]
  _QWORD *v36; // [rsp+58h] [rbp-11h] BYREF
  __int64 v37; // [rsp+60h] [rbp-9h] BYREF
  int v38; // [rsp+68h] [rbp-1h]
  void *v39; // [rsp+70h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v3 = a3;
  v34 = a3;
  v4 = a2;
  v35 = a2;
  v6 = 0LL;
  v33 = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
  {
LABEL_6:
    sub_1800AFCB0(v4, &pv);
    v10 = sub_18005DFCC(a1, v9);
    v11 = 0LL;
    if ( *(_QWORD *)(a1 + 72) )
    {
      while ( 1 )
      {
        v12 = sub_1800B0978(a1, v11, &v34);
        v7 = v12;
        if ( v12 < 0 )
          break;
        *((_BYTE *)v34 + 108) = 0;
        if ( ++v11 >= *(_QWORD *)(a1 + 72) )
          goto LABEL_9;
      }
      v29 = (unsigned int)v12;
      v30 = 459LL;
    }
    else
    {
LABEL_9:
      if ( v10 < 0 )
      {
        sub_1800D1940(
          retaddr,
          464LL,
          "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (unsigned int)v10);
        v7 = v10;
        goto LABEL_13;
      }
      v31[0] = 0;
      v13 = sub_1800AD838(a1, (const WCHAR *)pv, 0LL, &v34, v31);
      v7 = v13;
      if ( v13 < 0 )
      {
        v29 = (unsigned int)v13;
        v30 = 468LL;
      }
      else
      {
        if ( v31[0] == 1 )
        {
          *v3 = v34;
          v7 = 0;
          goto LABEL_13;
        }
        OutputDebugStringW(L"RemoveUneccessaryLinks totally lost track of the current desktop");
        v7 = -2147467259;
        v29 = 2147500037LL;
        v30 = 472LL;
      }
    }
    sub_1800D1940(retaddr, v30, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v29);
LABEL_13:
    if ( pv )
      CoTaskMemFree(pv);
    return (unsigned int)v7;
  }
  while ( 1 )
  {
    v7 = sub_1800B0978(a1, v6, &v36);
    if ( v7 < 0 )
    {
      v28 = 444LL;
      goto LABEL_55;
    }
    v8 = v36;
    if ( v36 != (_QWORD *)v4 )
    {
      if ( sub_1800B052C((__int64)v36) )
        break;
    }
LABEL_4:
    v33 = ++v6;
    if ( v6 >= *(_QWORD *)(a1 + 72) )
    {
      v3 = v34;
      goto LABEL_6;
    }
  }
  v15 = 0LL;
  if ( !v8[6] )
  {
LABEL_51:
    v4 = v35;
    goto LABEL_4;
  }
  while ( 1 )
  {
    v32 = 0LL;
    v16 = sub_180050A3C(v8 + 5, v15, &v32);
    v7 = v16;
    if ( v16 < 0 )
    {
      v17 = 468LL;
      goto LABEL_49;
    }
    if ( *(_DWORD *)(v32 + 72) || *(_DWORD *)(v32 + 76) )
      break;
    if ( ++v15 >= v8[6] )
      goto LABEL_51;
  }
  v32 = 0LL;
  v16 = sub_1800AFA3C(v8, &v32);
  v7 = v16;
  if ( v16 < 0 )
  {
    v17 = 481LL;
LABEL_49:
    sub_1800D1940(retaddr, v17, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v16);
    goto LABEL_50;
  }
  v18 = v32;
  sub_18005AADC(&v39, v32);
  v19 = (char *)v39;
  if ( !v39 )
  {
    v7 = -2147024882;
    sub_1800D1940(retaddr, 483LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", 2147942414LL);
    sub_18044D0F0(&v39);
    goto LABEL_53;
  }
  v20 = sub_1800B02C8((__int64)v8, (__int64)v39, v18);
  v7 = v20;
  if ( v20 >= 0 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v32 = 0LL;
    v23 = 0LL;
    if ( v18 )
    {
      v24 = v19;
      while ( 1 )
      {
        if ( !v22 || *((_DWORD *)v24 + 2) != v21 )
        {
          v25 = sub_180050A3C(v8 + 5, v23, &v32);
          v7 = v25;
          if ( v25 < 0 )
          {
            sub_1800D1940(
              retaddr,
              495LL,
              "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (unsigned int)v25);
            sub_18044D0F0(&v39);
            v6 = v33;
            goto LABEL_50;
          }
          v22 = v32;
        }
        v37 = *(_QWORD *)v24;
        v38 = *((_DWORD *)v24 + 2);
        if ( !(unsigned __int8)sub_1800B5E84(v22, &v37) )
          break;
        ++v23;
        v24 += 32;
        if ( v23 >= v18 )
          goto LABEL_36;
      }
      *(_QWORD *)(v22 + 72) = 0LL;
      v26 = sub_18001F424((__int64)v8);
      v7 = v26;
      if ( v26 < 0 )
      {
        v27 = 503LL;
LABEL_42:
        sub_1800D1940(retaddr, v27, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v26);
        sub_18044D0F0(&v39);
        goto LABEL_39;
      }
      LODWORD(v32) = 0;
      v26 = sub_1800B34B8(v8, v19, v18, 0LL);
      v7 = v26;
      if ( v26 < 0 )
      {
        v27 = 505LL;
        goto LABEL_42;
      }
      v26 = sub_1800B3224(v8, &v32);
      v7 = v26;
      if ( v26 < 0 )
      {
        v27 = 506LL;
        goto LABEL_42;
      }
    }
LABEL_36:
    v39 = 0LL;
    if ( v19 )
    {
      `eh vector destructor iterator'(v19, 0x20uLL, *((_QWORD *)v19 - 1), (void (*)(void *))sub_18004F9D0);
      sub_180114464(v19 - 8, 32LL * *((_QWORD *)v19 - 1) + 8);
    }
    v7 = 0;
LABEL_39:
    v6 = v33;
  }
  else
  {
    sub_1800D1940(retaddr, 484LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v20);
    sub_18044D0F0(&v39);
  }
LABEL_50:
  if ( v7 >= 0 )
    goto LABEL_51;
LABEL_53:
  v28 = 447LL;
LABEL_55:
  sub_1800D1940(retaddr, v28, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", (unsigned int)v7);
  return (unsigned int)v7;
}
