/*
 * XREFs of sub_180349180 @ 0x180349180
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18002F230 @ 0x18002F230 (sub_18002F230.c)
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_18007FD18 @ 0x18007FD18 (sub_18007FD18.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180349020 @ 0x180349020 (sub_180349020.c)
 *     sub_1803490E0 @ 0x1803490E0 (sub_1803490E0.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180349180(__int64 a1, IUnknown *a2)
{
  int v4; // edx
  int v5; // ebx
  int v7; // eax
  unsigned int v8; // esi
  bool v9; // al
  LPVOID *v10; // rsi
  int v11; // r14d
  int v12; // edx
  bool v13; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  int v19; // eax
  int v20; // edx
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  LPVOID v22; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v24; // [rsp+58h] [rbp-18h] BYREF
  __int64 v25; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  if ( *(_QWORD *)(a1 + 32) )
  {
    v4 = 136;
LABEL_3:
    v5 = -2147418113;
LABEL_4:
    sub_1800D1940((int)retaddr, v4, (int)"shell\\shell32\\itemhelp.cpp", v5);
    return (unsigned int)v5;
  }
  LODWORD(v21) = 0x400000;
  v7 = ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))a2->lpVtbl[2].QueryInterface)(
         a2,
         (const IID *)0x400000,
         &v21);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800D1940((int)retaddr, 138, (int)"shell\\shell32\\itemhelp.cpp", v7);
    return v8;
  }
  v9 = sub_18007FD18((__int64)a2);
  *(_BYTE *)(a1 + 98) = v9;
  if ( v9 )
  {
    v10 = (LPVOID *)(a1 + 40);
    v11 = ((__int64 (__fastcall *)(IUnknown *, signed __int64, __int64))a2->lpVtbl[1].Release)(
            a2,
            2147647488LL,
            a1 + 40);
    if ( v11 < 0 )
    {
      v12 = 143;
LABEL_11:
      sub_1800D1940((int)retaddr, v12, (int)"shell\\shell32\\itemhelp.cpp", v11);
      return (unsigned int)v11;
    }
  }
  else
  {
    if ( (v21 & 0x400000) == 0 )
    {
      v4 = 147;
      goto LABEL_3;
    }
    v10 = (LPVOID *)(a1 + 40);
    if ( ((int (__fastcall *)(IUnknown *, signed __int64, __int64))a2->lpVtbl[1].Release)(a2, 2147844096LL, a1 + 40) < 0 )
    {
      v11 = sub_180349020((__int64)a2, (_QWORD *)(a1 + 40));
      if ( v11 < 0 )
      {
        v12 = 162;
        goto LABEL_11;
      }
    }
    else
    {
      v13 = !sub_1803490E0(a2);
      *(_BYTE *)(a1 + 96) = v13;
      if ( !v13 )
      {
        CoTaskMemFree(*v10);
        v11 = sub_180349020((__int64)a2, (_QWORD *)(a1 + 40));
        if ( v11 < 0 )
        {
          v12 = 157;
          goto LABEL_11;
        }
      }
    }
  }
  IUnknown_Set((IUnknown **)(a1 + 32), a2);
  if ( *(_BYTE *)(a1 + 98) )
  {
    v5 = sub_180055704(v15, v14, (int)L"FilePlaceholderCache", 0x14uLL, 1LL, (__int64 *)(a1 + 48));
    if ( v5 < 0 )
    {
      v4 = 169;
      goto LABEL_4;
    }
    v5 = sub_180092E30((_WORD *)(a1 + 100), 261LL, (__int64)*v10);
    if ( v5 < 0 )
    {
      v4 = 170;
      goto LABEL_4;
    }
    return 0LL;
  }
  v25 = 0LL;
  v24 = 0LL;
  pv = 0LL;
  v22 = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &stru_18061F1E8,
         &v25) >= 0
    && (*(int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v25 + 80LL))(v25, &unk_18065D718, 2LL) >= 0 )
  {
    CoTaskMemFree(pv);
    if ( (int)sub_18002F230(v24, (__int64)&unk_180625FC8, (PWSTR *)&pv) >= 0 )
    {
      CoTaskMemFree(v22);
      if ( (int)sub_18002F230(v24, (__int64)&unk_180625FE0, (PWSTR *)&v22) >= 0 )
      {
        v18 = -1LL;
        do
          ++v18;
        while ( *((_WORD *)pv + v18) );
        v19 = sub_180055704(v17, v16, (int)pv, v18, 1LL, (__int64 *)(a1 + 48));
        v5 = v19;
        if ( v19 < 0 )
        {
          v20 = 186;
LABEL_35:
          sub_1800D1940((int)retaddr, v20, (int)"shell\\shell32\\itemhelp.cpp", v19);
          CoTaskMemFree(v22);
          CoTaskMemFree(pv);
          sub_1800056F0(&v24);
          sub_1800056F0(&v25);
          return (unsigned int)v5;
        }
        v19 = sub_180092E30((_WORD *)(a1 + 100), 261LL, (__int64)v22);
        v5 = v19;
        if ( v19 < 0 )
        {
          v20 = 187;
          goto LABEL_35;
        }
      }
    }
  }
  CoTaskMemFree(v22);
  CoTaskMemFree(pv);
  sub_1800056F0(&v24);
  sub_1800056F0(&v25);
  return 0LL;
}
