/*
 * XREFs of sub_180094660 @ 0x180094660
 * Callers:
 *     sub_18008D930 @ 0x18008D930 (sub_18008D930.c)
 *     sub_18008EB50 @ 0x18008EB50 (sub_18008EB50.c)
 * Callees:
 *     sub_18000FBCC @ 0x18000FBCC (sub_18000FBCC.c)
 *     sub_180011A70 @ 0x180011A70 (sub_180011A70.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180039EBC @ 0x180039EBC (sub_180039EBC.c)
 *     sub_180046018 @ 0x180046018 (sub_180046018.c)
 *     sub_18004CC38 @ 0x18004CC38 (sub_18004CC38.c)
 *     sub_18004CCF4 @ 0x18004CCF4 (sub_18004CCF4.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_180094B08 @ 0x180094B08 (sub_180094B08.c)
 *     sub_180094CF0 @ 0x180094CF0 (sub_180094CF0.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A2514 @ 0x1802A2514 (sub_1802A2514.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180094660(__int64 a1, char *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  char *v6; // r12
  __int64 v7; // r13
  unsigned int v8; // esi
  char *v9; // r14
  size_t v10; // rbx
  unsigned int i; // ebx
  unsigned int j; // ebx
  char v13; // bl
  unsigned int v14; // edi
  __int64 v15; // rbx
  IUnknown *v16; // rsi
  BOOL v17; // r15d
  __int64 v18; // r15
  __int64 v19; // r12
  int (__fastcall ***v20)(_QWORD, void *, __int64 *); // rbx
  IUnknown *v21; // rdi
  BOOL v22; // esi
  LPVOID v23; // r13
  LPVOID v24; // r12
  unsigned int v25; // edi
  __int64 (__fastcall **v26)(); // rbx
  __int64 v27; // rcx
  IUnknown **v28; // rdi
  IUnknown *v29; // rcx
  LPMALLOC v30; // rbx
  __int64 v31; // rsi
  int v32; // eax
  __int64 v33; // r15
  __int64 v34; // r9
  __int64 v35; // rax
  char v36; // [rsp+30h] [rbp-89h]
  int v37; // [rsp+34h] [rbp-85h]
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-69h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-61h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp-59h] BYREF
  __int64 v44; // [rsp+68h] [rbp-51h] BYREF
  __int64 v45; // [rsp+70h] [rbp-49h]
  LPVOID v46; // [rsp+78h] [rbp-41h] BYREF
  __int64 v47; // [rsp+80h] [rbp-39h]
  LPVOID v48; // [rsp+88h] [rbp-31h] BYREF
  __int64 v49; // [rsp+90h] [rbp-29h] BYREF
  LPVOID v50; // [rsp+98h] [rbp-21h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-11h] BYREF
  unsigned int v53; // [rsp+B0h] [rbp-9h] BYREF
  unsigned int v54; // [rsp+B4h] [rbp-5h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-1h] BYREF
  char v56[4]; // [rsp+C0h] [rbp+7h] BYREF
  char v57[4]; // [rsp+C4h] [rbp+Bh] BYREF

  v4 = a4;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  v9 = 0LL;
  v53 = 0;
  if ( a3 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a3 + 56LL))(a3, &v53) >= 0 && is_mul_ok(v53, 8uLL) )
    {
      v9 = (char *)CoTaskMemAlloc(8LL * v53);
      if ( v9 )
      {
        v10 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v10 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v9);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset(v9, 0, v10);
        for ( i = 0; i < v53; ++i )
          (*(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)a3 + 64LL))(a3, i, &v9[8 * i]);
      }
    }
  }
  v54 = 0;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 56LL))(v4, &v54);
  v37 = 0;
  if ( !v54 )
    goto LABEL_9;
  do
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v4 + 64LL))(v4, v8, &punk) < 0 )
      goto LABEL_46;
    v13 = 1;
    v36 = 1;
    v14 = 0;
    if ( !v8 )
      goto LABEL_24;
    while ( 1 )
    {
      v55 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, v14, &v55) < 0 )
        goto LABEL_19;
      v15 = v55;
      if ( v55 )
        break;
LABEL_20:
      if ( v15 )
      {
        v55 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( ++v14 >= v8 )
      {
        v13 = 1;
        goto LABEL_24;
      }
    }
    v16 = punk;
    v17 = 0;
    if ( ((unsigned int (__fastcall *)(IUnknown *, __int64, __int64, char *))punk->lpVtbl[2].AddRef)(
           punk,
           v55,
           0x10000000LL,
           v56)
      || ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))v16->lpVtbl->QueryInterface)(v16, &unk_18061F258, &v51) < 0 )
    {
      goto LABEL_18;
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v51 + 32LL))(v51, 0LL, 0LL, &v50) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v15)(v15, &unk_18061F258, &v49) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v49 + 32LL))(v49, 0LL, 0LL, &v48) >= 0 )
        {
          v17 = sub_18004CCF4((__int64)v50, (__int64)v48, -1);
          CoTaskMemFree(v48);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
      }
      CoTaskMemFree(v50);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    if ( !v17 )
    {
LABEL_18:
      v8 = v37;
      v4 = a4;
LABEL_19:
      v15 = v55;
      goto LABEL_20;
    }
    v13 = 0;
    v36 = 0;
    sub_180018090(&v55);
    v8 = v37;
LABEL_24:
    v18 = 0LL;
    if ( v9 )
    {
      while ( 1 )
      {
        if ( (unsigned int)v18 >= v53 )
        {
          v8 = v37;
          v13 = v36;
          v6 = a2;
          v7 = a1;
          goto LABEL_55;
        }
        v19 = (unsigned int)v18;
        v20 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))&v9[8 * v18];
        if ( v20 )
        {
          v21 = punk;
          v22 = 0;
          if ( !((unsigned int (__fastcall *)(IUnknown *, _QWORD, __int64, char *))punk->lpVtbl[2].AddRef)(
                  punk,
                  *(_QWORD *)&v9[8 * v18],
                  0x10000000LL,
                  v57)
            && ((__int64 (__fastcall *)(IUnknown *, void *, LPITEMIDLIST *))v21->lpVtbl->QueryInterface)(
                 v21,
                 &unk_18061F258,
                 &ppidl) >= 0 )
          {
            if ( (*(int (__fastcall **)(LPITEMIDLIST, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)&ppidl->mkid.cb + 32LL))(
                   ppidl,
                   0LL,
                   0LL,
                   &v46) >= 0 )
            {
              if ( (**v20)(v20, &unk_18061F258, &v44) >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v44 + 32LL))(
                       v44,
                       0LL,
                       0LL,
                       &pv) >= 0 )
                {
                  v23 = pv;
                  v24 = v46;
                  v22 = 1;
                  v25 = 0;
                  v26 = &off_1805D40F8;
                  do
                  {
                    if ( !v22 )
                      break;
                    if ( *((_DWORD *)v26 + 2) )
                      v22 = ((__int64 (__fastcall *)(LPVOID, LPVOID, _QWORD))*v26)(v24, v23, *((unsigned int *)v26 - 2)) == 0;
                    ++v25;
                    v26 += 3;
                  }
                  while ( v25 < 9 );
                  CoTaskMemFree(pv);
                  v19 = (unsigned int)v18;
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
              }
              CoTaskMemFree(v46);
            }
            (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
            if ( v22 )
              break;
          }
        }
        v18 = (unsigned int)(v18 + 1);
      }
      v27 = *(_QWORD *)&v9[8 * v19];
      *(_QWORD *)&v9[8 * v19] = 0LL;
      if ( v27 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      v7 = a1;
      v6 = a2;
      v8 = v37;
    }
    else
    {
LABEL_55:
      if ( v13 && SHGetIDListFromObject(punk, (LPITEMIDLIST *)&ppMalloc) >= 0 )
      {
        v30 = ppMalloc;
        if ( !ILIsEqual((LPCITEMIDLIST)ppMalloc, (LPCITEMIDLIST)v6) || !sub_18004CCF4((__int64)v30, (__int64)v6, -2) )
          sub_180039EBC((__int64 (__fastcall *)())v7, (char *)ppMalloc, v6, 3);
        CoTaskMemFree(ppMalloc);
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    v4 = a4;
LABEL_46:
    v37 = ++v8;
  }
  while ( v8 < v54 );
LABEL_9:
  if ( v9 )
  {
    for ( j = 0; j < v53; ++j )
    {
      v28 = (IUnknown **)&v9[8 * j];
      if ( *v28 && SHGetIDListFromObject(*v28, &ppidl) >= 0 )
      {
        v31 = sub_180094B08(v7, ppidl, v6);
        if ( v31 )
        {
          if ( *(_QWORD *)(v7 + 40) )
          {
            v46 = (LPVOID)(v7 + 72);
            v47 = 0LL;
            while ( 1 )
            {
              LOBYTE(v32) = sub_180011A70((__int64 ***)&v46);
              if ( !v32 )
                break;
              v33 = v47;
              if ( v47 )
                v33 = v47 + 8;
              if ( (unsigned int)sub_18004CC38(*(void **)(v31 + 88), *(void **)(v33 + 8)) )
                sub_18000FBCC(v31, *(_QWORD *)(v33 + 8));
            }
          }
          if ( (int)sub_180046018(v7, (__int64)v6, v31) >= 0 )
          {
            v44 = v7 + 80;
            v45 = 0LL;
            while ( (unsigned int)sub_180094CF0(&v44) )
            {
              v35 = v45 + 8;
              if ( !v45 )
                v35 = 0LL;
              if ( v35 == v31 )
              {
                sub_1802A2514(v34, v45);
                break;
              }
            }
          }
        }
        CoTaskMemFree(ppidl);
      }
      v29 = *v28;
      *v28 = 0LL;
      if ( v29 )
        ((void (__fastcall *)(IUnknown *))v29->lpVtbl->Release)(v29);
    }
    CoTaskMemFree(v9);
  }
}
