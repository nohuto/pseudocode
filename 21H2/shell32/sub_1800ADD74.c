/*
 * XREFs of sub_1800ADD74 @ 0x1800ADD74
 * Callers:
 *     sub_1800503CC @ 0x1800503CC (sub_1800503CC.c)
 *     sub_180050764 @ 0x180050764 (sub_180050764.c)
 *     sub_1800525D0 @ 0x1800525D0 (sub_1800525D0.c)
 * Callees:
 *     sub_18001F424 @ 0x18001F424 (sub_18001F424.c)
 *     sub_1800AD838 @ 0x1800AD838 (sub_1800AD838.c)
 *     sub_1800AFCB0 @ 0x1800AFCB0 (sub_1800AFCB0.c)
 *     sub_1800B0978 @ 0x1800B0978 (sub_1800B0978.c)
 *     sub_1800B1B8C @ 0x1800B1B8C (sub_1800B1B8C.c)
 *     sub_1800B3848 @ 0x1800B3848 (sub_1800B3848.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800ADD74(__int64 a1, __int64 a2, _QWORD *a3)
{
  char v5; // al
  LPVOID *p_pv; // rax
  char v7; // bl
  WCHAR *v8; // r14
  __int64 v9; // r15
  int v10; // eax
  int v11; // ebx
  _QWORD *v12; // rsi
  const WCHAR *v13; // rdx
  int v14; // eax
  int v15; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r13
  int v20; // eax
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // rdx
  char v25; // [rsp+30h] [rbp-50h] BYREF
  char v26; // [rsp+31h] [rbp-4Fh] BYREF
  char v27; // [rsp+32h] [rbp-4Eh] BYREF
  _BYTE v28[5]; // [rsp+33h] [rbp-4Dh] BYREF
  __int64 v29; // [rsp+38h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  LPVOID v31; // [rsp+48h] [rbp-38h] BYREF
  __int64 v32; // [rsp+50h] [rbp-30h] BYREF
  __int64 v33; // [rsp+58h] [rbp-28h] BYREF
  __int64 v34; // [rsp+60h] [rbp-20h]
  WCHAR *v35; // [rsp+68h] [rbp-18h]
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v34 = a2;
  LODWORD(v29) = 0;
  if ( !a2 || (v5 = 1, !a3) )
    v5 = 0;
  v25 = v5;
  v29 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( v5 )
  {
    p_pv = (LPVOID *)sub_1800AFCB0(a2, &v31);
    v7 = 1;
    v8 = (WCHAR *)*p_pv;
  }
  else
  {
    p_pv = &pv;
    v7 = 2;
    v8 = 0LL;
  }
  v35 = v8;
  *p_pv = 0LL;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    if ( pv )
      CoTaskMemFree(pv);
  }
  if ( (v7 & 1) != 0 && v31 )
    CoTaskMemFree(v31);
  do
  {
    v26 = 0;
    v9 = 0LL;
    if ( !*(_QWORD *)(a1 + 72) )
    {
LABEL_17:
      v11 = 0;
      goto LABEL_18;
    }
    while ( 1 )
    {
      v10 = sub_1800B0978(a1, v9, &pv);
      v11 = v10;
      if ( v10 < 0 )
        break;
      v26 = 0;
      v12 = pv;
      v13 = (const WCHAR *)*((_QWORD *)pv + 3);
      if ( !v13 )
        goto LABEL_14;
      v27 = 0;
      v17 = sub_1800AD838(a1, v13, (__int64)pv, &v32, &v27);
      v11 = v17;
      if ( v17 < 0 )
      {
        v18 = 680LL;
        goto LABEL_37;
      }
      if ( !v27 )
        goto LABEL_45;
      v17 = sub_1800B0978(a1, v32, &v33);
      v11 = v17;
      if ( v17 < 0 )
      {
        v18 = 684LL;
        goto LABEL_37;
      }
      v19 = v33;
      v20 = sub_1800B1B8C(v33, v28);
      v11 = v20;
      if ( v20 >= 0 )
      {
        if ( v28[0] )
        {
          v12[12] = v19;
LABEL_14:
          v11 = 0;
          goto LABEL_15;
        }
LABEL_45:
        OutputDebugStringW(L"DesktopData::ResolveLink removed an orphaned link");
        v17 = sub_18001F424((__int64)v12);
        v11 = v17;
        if ( v17 >= 0 )
        {
          v26 = 1;
          goto LABEL_14;
        }
        v18 = 710LL;
LABEL_37:
        sub_1800D1940(retaddr, v18, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v17);
        goto LABEL_15;
      }
      sub_1800D1940(retaddr, 686LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v20);
LABEL_15:
      if ( v11 < 0 )
      {
        v21 = (unsigned int)v11;
        v22 = 486LL;
        goto LABEL_49;
      }
      if ( (unsigned __int64)++v9 >= *(_QWORD *)(a1 + 72) )
        goto LABEL_17;
    }
    v21 = (unsigned int)v10;
    v22 = 485LL;
LABEL_49:
    sub_1800D1940(retaddr, v22, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v21);
LABEL_18:
    if ( v11 < 0 )
    {
      v24 = 275LL;
LABEL_54:
      v23 = (unsigned int)v11;
LABEL_55:
      sub_1800D1940(retaddr, v24, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v23);
      goto LABEL_27;
    }
    v14 = sub_1800B3848(a1, v34, &v26);
    v11 = v14;
    if ( v14 < 0 )
    {
      v23 = (unsigned int)v14;
      v24 = 276LL;
      goto LABEL_55;
    }
  }
  while ( v26 );
  if ( !v25 )
    goto LABEL_26;
  v25 = 0;
  v15 = sub_1800AD838(a1, v8, 0LL, &v29, &v25);
  v11 = v15;
  if ( v15 < 0 )
  {
    v23 = (unsigned int)v15;
    v24 = 283LL;
    goto LABEL_55;
  }
  if ( v25 != 1 )
  {
    OutputDebugStringW(L"Purge totally lost track of the current desktop");
    v11 = -2147467259;
    v24 = 287LL;
    goto LABEL_54;
  }
  if ( a3 )
    *a3 = v29;
LABEL_26:
  v11 = 0;
LABEL_27:
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)v11;
}
