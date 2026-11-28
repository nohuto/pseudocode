/*
 * XREFs of sub_180009E80 @ 0x180009E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000A11C @ 0x18000A11C (sub_18000A11C.c)
 *     sub_18000AAF4 @ 0x18000AAF4 (sub_18000AAF4.c)
 *     sub_18000AC30 @ 0x18000AC30 (sub_18000AC30.c)
 *     sub_18000AFE0 @ 0x18000AFE0 (sub_18000AFE0.c)
 *     sub_18000B150 @ 0x18000B150 (sub_18000B150.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180018454 @ 0x180018454 (sub_180018454.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 *     sub_18058DF94 @ 0x18058DF94 (sub_18058DF94.c)
 *     sub_18058E1E0 @ 0x18058E1E0 (sub_18058E1E0.c)
 *     sub_18058E24C @ 0x18058E24C (sub_18058E24C.c)
 */

__int64 __fastcall sub_180009E80(_QWORD *a1, __int64 a2, char a3, int a4, __int64 a5)
{
  int v8; // edi
  void *v9; // r15
  unsigned int v10; // ebx
  char v11; // al
  __int64 v12; // rcx
  void *v13; // r13
  DWORD v14; // eax
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  _QWORD *v18; // rbx
  unsigned __int64 v19; // rax
  __int64 v21; // rdx
  void *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  const WCHAR *v25; // r9
  signed int LastError; // eax
  char v27; // [rsp+30h] [rbp-41h]
  void *ppv[2]; // [rsp+38h] [rbp-39h] BYREF
  __int64 v29; // [rsp+48h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-21h] BYREF
  const WCHAR *v31; // [rsp+58h] [rbp-19h] BYREF
  __int64 v32; // [rsp+60h] [rbp-11h]
  __int64 v33; // [rsp+68h] [rbp-9h]
  __int128 v34; // [rsp+70h] [rbp-1h] BYREF

  v8 = sub_18000B150(a2, &pv);
  if ( v8 >= 0 )
  {
    v29 = 0LL;
    LODWORD(ppv[0]) = 2;
    sub_18001757C(&v29);
    v9 = 0LL;
    v8 = sub_18000A11C((int)a1 - 8, (_DWORD)pv, a4, a5, (__int64)ppv, (__int64)&v29);
    if ( v8 >= 0 && a3 )
    {
      if ( LODWORD(ppv[0]) )
        goto LABEL_5;
      v21 = a1[15];
      if ( !v21 )
        v21 = 300000LL;
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 144LL))(v29, v21) )
      {
LABEL_5:
        v10 = 3;
        LODWORD(ppv[0]) = 3;
        v34 = 0LL;
        if ( v29 )
        {
          v34 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v29 + 120LL))(v29, &v31);
          v11 = sub_18000AC30(a1 - 1, &v34, ppv);
          v10 = (unsigned int)ppv[0];
        }
        else
        {
          v11 = sub_18000AC30(a1 - 1, 0LL, 0LL);
        }
        if ( v11 )
        {
          v13 = (void *)a1[21];
          v8 = -2147023436;
          v14 = WaitForSingleObjectEx(v13, 0x1F4u, 0);
          ppv[1] = v13;
          LODWORD(ppv[0]) = v14;
          v27 = sub_18000AFE0(ppv);
          if ( v27 )
          {
            if ( a1[17]
              || ((v15 = (_QWORD *)sub_180114470(32LL, &unk_180704D38)) == 0LL
                ? (v15 = 0LL)
                : (_QWORD *)(*v15 = 0LL, v15[1] = 0LL, v15[2] = 0LL, v15[3] = 0LL),
                  (a1[17] = v15) != 0LL) )
            {
              if ( pv )
                v9 = (void *)SHELL32_20(pv);
              if ( v9 )
              {
                v16 = (_QWORD *)a1[17];
                v8 = 0;
                v17 = v16[1];
                if ( v17 != v16[3] || (v8 = sub_180018454(a1[17], v17 + 1), v8 >= 0) )
                {
                  v18 = (_QWORD *)(*v16 + 8 * v16[1]++);
                  if ( v18 )
                  {
                    *v18 = 0LL;
                    *v18 = SHELL32_20(v9);
                  }
                }
                v19 = a1[16];
                if ( !v19 )
                  v19 = 128LL;
                if ( *(_QWORD *)(a1[17] + 8LL) > v19 )
                  v8 = sub_18058DF94();
              }
              else
              {
                v8 = -2147024882;
              }
              CoTaskMemFree(v9);
              if ( v8 >= 0 )
              {
                v8 = sub_18000AAF4(a1 - 1);
                if ( v8 >= 0 && (qword_180705B40 & 0x80000000LL) != 0 )
                {
                  ppv[0] = 0LL;
                  sub_180018090(ppv);
                  if ( SHCreateItemFromIDList((LPCITEMIDLIST)pv, &riid, ppv) >= 0 )
                  {
                    v22 = ppv[0];
                    v31 = 0LL;
                    v32 = 0LL;
                    v33 = 0LL;
                    sub_180055200(&v31);
                    v32 = -1LL;
                    v33 = -1LL;
                    (*(void (__fastcall **)(void *, __int64, const WCHAR **))(*(_QWORD *)v22 + 40LL))(
                      v22,
                      2147844096LL,
                      &v31);
                    if ( (qword_180705B40 & 0x80000000LL) != 0 )
                    {
                      v25 = &pszStart;
                      if ( v31 )
                        v25 = v31;
                      sub_18058E24C(v24, v23, &v34, v25);
                    }
                    sub_1800A2B50(&v31);
                  }
                  sub_180018090(ppv);
                }
              }
            }
            else
            {
              v8 = -2147024882;
            }
          }
          if ( v27 && !ReleaseMutex(v13) )
          {
            LastError = GetLastError();
            if ( LastError > 0 )
              LastError = (unsigned __int16)LastError | 0x80070000;
            sub_180202B44((unsigned int)LastError);
            __debugbreak();
          }
        }
        else if ( (qword_180705B40 & 0x80000000LL) != 0 )
        {
          sub_18058E1E0(v12, &unk_18064A190, &v34, v10);
        }
      }
    }
    CoTaskMemFree(pv);
    sub_18001757C(&v29);
  }
  return (unsigned int)v8;
}
