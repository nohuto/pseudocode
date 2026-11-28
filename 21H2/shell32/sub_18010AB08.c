/*
 * XREFs of sub_18010AB08 @ 0x18010AB08
 * Callers:
 *     sub_180069770 @ 0x180069770 (sub_180069770.c)
 *     sub_18010AA40 @ 0x18010AA40 (sub_18010AA40.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_180077584 @ 0x180077584 (sub_180077584.c)
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_18007DF24 @ 0x18007DF24 (sub_18007DF24.c)
 *     sub_1800A80D0 @ 0x1800A80D0 (sub_1800A80D0.c)
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 *     sub_1800CF3D8 @ 0x1800CF3D8 (sub_1800CF3D8.c)
 *     sub_1800D87AC @ 0x1800D87AC (sub_1800D87AC.c)
 *     sub_180111A80 @ 0x180111A80 (sub_180111A80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C3B4 @ 0x18020C3B4 (sub_18020C3B4.c)
 *     sub_18020E9B8 @ 0x18020E9B8 (sub_18020E9B8.c)
 *     sub_180213B8C @ 0x180213B8C (sub_180213B8C.c)
 *     sub_180223E8C @ 0x180223E8C (sub_180223E8C.c)
 *     sub_180532D48 @ 0x180532D48 (sub_180532D48.c)
 *     sub_180532EA4 @ 0x180532EA4 (sub_180532EA4.c)
 *     sub_180532F4C @ 0x180532F4C (sub_180532F4C.c)
 *     sub_180534984 @ 0x180534984 (sub_180534984.c)
 *     sub_180545034 @ 0x180545034 (sub_180545034.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18010AB08(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  int v8; // edi
  LPCWCH *v9; // rsi
  const WCHAR *v11; // r8
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  LPVOID v15; // rdi
  IUnknown *v16; // r15
  __int64 v17; // rcx
  __int64 v18; // rcx
  IUnknown *v19; // rdx
  __int64 v20; // rcx
  int (__fastcall ***v21)(_QWORD, const IID *, LPVOID *); // rax
  int (__fastcall ***v22)(_QWORD, const IID *, LPVOID *); // rcx
  IUnknown *ppunk; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  void *v25; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *v26; // [rsp+48h] [rbp-28h] BYREF
  int (__fastcall ***v27)(_QWORD, const IID *, LPVOID *); // [rsp+50h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-18h] BYREF
  __int64 v29; // [rsp+60h] [rbp-10h] BYREF

  v8 = 0;
  punk = 0LL;
  v9 = (LPCWCH *)(a1 + 1072);
  if ( !*(_QWORD *)(a1 + 1072)
    && !*(_DWORD *)(a1 + 1096)
    && *(_QWORD *)(a1 + 544)
    && (int)sub_1800D87AC(*(IUnknown **)(a1 + 728), (__int64)a2, 0LL, &punk) >= 0 )
  {
    *(_DWORD *)(a1 + 1096) = 1;
    ((void (__fastcall *)(IUnknown *, _QWORD, LPCWCH *))punk->lpVtbl[2].Release)(punk, 0LL, v9);
  }
  if ( !*a3 )
  {
    if ( *a2 && (sub_1800769C8(*(_QWORD *)(a1 + 1304)) & 0x40000000) != 0 )
      goto LABEL_9;
    if ( !*a3 )
    {
LABEL_7:
      if ( (*a2 || *v9 && **v9) && (!*v9 || CompareStringOrdinal(a2, -1, *v9, -1, 0) != 2 || *v9 && !*a2) )
        goto LABEL_24;
      goto LABEL_9;
    }
  }
  v11 = *v9;
  if ( !*v9 || !*v11 || CompareStringOrdinal(a3, -1, v11, -1, 0) != 2 )
    goto LABEL_7;
LABEL_9:
  if ( a4 != 1 )
    goto LABEL_10;
LABEL_24:
  v12 = (unsigned int)sub_180532D48(*(_QWORD *)(a1 + 144), &v27);
  v26 = 0LL;
  if ( !*a2 )
  {
    v21 = v27;
    if ( *(_QWORD *)(a1 + 544) && (!(_DWORD)v12 || !v27) )
    {
      *(_DWORD *)(a1 + 1100) = 1;
      *(_DWORD *)(a1 + 880) = 6;
      if ( (unsigned int)sub_180532EA4(*(_QWORD *)(a1 + 144)) )
        sub_180532F4C(*(IUnknown **)(a1 + 144));
      goto LABEL_72;
    }
    *(_DWORD *)(a1 + 1100) = 1;
    *(_DWORD *)(a1 + 880) = 6;
    if ( !(_DWORD)v12 || !v21 || (int)sub_1800A80D0(a1 + 200, &SID_STopLevelBrowser, &stru_180621C90, &v25) < 0 )
    {
LABEL_72:
      LocalFree((HLOCAL)*v9);
      v8 = sub_180077584(a2, (PWSTR *)v9);
      if ( v8 >= 0 )
      {
        if ( (unsigned int)sub_180223E8C(a1) )
        {
          IUnknown_Set((IUnknown **)(a1 + 1104), v26);
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a1 + 960) + 72LL))(
                 *(_QWORD *)(a1 + 960),
                 v26);
          if ( v8 >= 0 )
            sub_1800CF3D8(a1);
        }
        if ( *(_DWORD *)(a1 + 880) )
        {
          sub_1800BE110(a1, 219, 0LL);
          if ( *(_DWORD *)(a1 + 904) )
          {
            *(_DWORD *)(a1 + 880) = 0;
            *(_DWORD *)(a1 + 864) = 0;
          }
        }
      }
      goto LABEL_80;
    }
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v25 + 32LL))(v25, &v29) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, void *, IUnknown **))v29)(v29, &unk_1806342D0, &ppunk) >= 0 )
      {
        if ( (**v27)(v27, &stru_1806342A0, &pv) >= 0 )
        {
          v8 = ((__int64 (__fastcall *)(IUnknown *, void *, LPVOID))ppunk->lpVtbl[3].Release)(ppunk, v25, pv);
          *(_DWORD *)(a1 + 880) = 0;
          *(_DWORD *)(a1 + 864) = 0;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
        ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
    goto LABEL_71;
  }
  if ( (unsigned __int8)sub_18020E9B8(v12) && !*v9 )
  {
    sub_180111A80(&pv);
    ppunk = 0LL;
    sub_180018090((__int64 *)&ppunk);
    v13 = sub_18020C3B4(*(_QWORD *)(a1 + 728), &ppunk);
    v15 = pv;
    if ( v13 < 0 )
    {
      if ( !(unsigned __int8)sub_18007DF00(v14) )
        goto LABEL_33;
      sub_18007DF24(v20, (void (*)(void))sub_180110F60);
      v19 = *(IUnknown **)(a1 + 728);
    }
    else
    {
      v16 = ppunk;
      if ( !(unsigned __int8)sub_18007DF00(v14) )
        goto LABEL_33;
      sub_18007DF24(v17, (void (*)(void))sub_180110F60);
      v19 = v16;
    }
    sub_180213B8C(v18, v19, v15);
LABEL_33:
    sub_180018090((__int64 *)&ppunk);
    if ( pv )
      CoTaskMemFree(pv);
  }
  v8 = sub_180534984((int)a2);
  if ( v8 < 0 )
    goto LABEL_80;
  ppunk = 0LL;
  if ( (unsigned int)sub_180223E8C(a1) )
  {
    if ( punk )
      IUnknown_Set(&ppunk, punk);
    else
      sub_1800D87AC(*(IUnknown **)(a1 + 728), 0LL, 0LL, &ppunk);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64, IUnknown **))(**(_QWORD **)(a1 + 960) + 32LL))(
      *(_QWORD *)(a1 + 960),
      2LL,
      &ppunk);
  }
  if ( ppunk && *v9 && CompareStringOrdinal(a2, -1, *v9, -1, 0) != 2 )
  {
    v8 = ((__int64 (__fastcall *)(IUnknown *, void **))v26->lpVtbl[3].Release)(v26, &v25);
    if ( v8 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))ppunk->lpVtbl[3].Release)(ppunk, &pv);
      if ( v8 >= 0 )
      {
        *(_DWORD *)(a1 + 880) = 0;
        if ( (unsigned int)sub_180545034(pv, v25) )
          *(_DWORD *)(a1 + 880) = 2;
        if ( (unsigned int)sub_180545034(v25, pv) )
          *(_DWORD *)(a1 + 880) |= 4u;
        if ( !*(_DWORD *)(a1 + 880) )
          *(_DWORD *)(a1 + 880) = 6;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 880) = 6;
  }
  sub_180034C18((__int64 *)&ppunk);
LABEL_71:
  if ( v8 >= 0 )
    goto LABEL_72;
LABEL_80:
  sub_180034C18((__int64 *)&v26);
  v22 = v27;
  v27 = 0LL;
  if ( v22 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, LPVOID *)))(*v22)[2])(v22);
LABEL_10:
  sub_180034C18((__int64 *)&punk);
  return (unsigned int)v8;
}
