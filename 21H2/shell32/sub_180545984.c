/*
 * XREFs of sub_180545984 @ 0x180545984
 * Callers:
 *     sub_180428790 @ 0x180428790 (sub_180428790.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_818_0 @ 0x1801E6554 (SHELL32_818_0.c)
 *     SHELL32_825 @ 0x180212D50 (SHELL32_825.c)
 *     SHELL32_817 @ 0x180229360 (SHELL32_817.c)
 *     sub_180261904 @ 0x180261904 (sub_180261904.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180545984(__int64 a1, __int64 a2, __int64 a3, IID *a4, void **ppv)
{
  int v8; // esi
  __int64 v9; // rdx
  BOOL v10; // eax
  LPVOID v11; // rbx
  unsigned int v12; // r14d
  __int64 v13; // rdi
  unsigned int v14; // r8d
  __int64 v15; // rdi
  LPVOID v16; // rcx
  int riid; // [rsp+30h] [rbp-79h]
  __int64 v19[2]; // [rsp+48h] [rbp-61h] BYREF
  LPVOID lpMem; // [rsp+58h] [rbp-51h] BYREF
  void *v21; // [rsp+60h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-41h] BYREF
  int v23; // [rsp+70h] [rbp-39h] BYREF
  PROPVARIANT v24; // [rsp+78h] [rbp-31h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp-19h] BYREF
  int v26[6]; // [rsp+A8h] [rbp-1h] BYREF

  v19[1] = -2LL;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 24LL))(a1, v26);
  if ( v8 >= 0 )
  {
    memset(&v24, 0, sizeof(v24));
    v8 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, &v24);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)a1 + 176LL))(
             a1,
             &v24,
             0LL,
             &pv);
      if ( v8 < 0 )
      {
LABEL_32:
        PropVariantClear(&v24);
        return (unsigned int)v8;
      }
      if ( (**(int (__fastcall ***)(__int64, IID *, void **))a2)(a2, &stru_180622640, &v21) < 0 )
      {
        v8 = sub_180261904((const OLECHAR *)pv, v9, (__int64)v26, 1u, (__int64)&v24, riid, &lpMem);
        if ( v8 < 0 )
        {
LABEL_31:
          CoTaskMemFree(pv);
          goto LABEL_32;
        }
        v8 = (**(__int64 (__fastcall ***)(LPVOID, IID *, void **))lpMem)(lpMem, a4, ppv);
        v16 = lpMem;
      }
      else
      {
        v8 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v21 + 96LL))(v21, &v23);
        if ( v8 >= 0 )
        {
          lpMem = 0LL;
          v10 = sub_180035524((__int64 *)&lpMem, (unsigned int)v23);
          v11 = lpMem;
          if ( v10 )
          {
            v8 = 0;
            v12 = 0;
            if ( v23 <= 0 )
            {
LABEL_17:
              if ( v11 )
                v14 = *(_DWORD *)v11;
              else
                v14 = 0;
              v8 = SHELL32_825(1u, *((_QWORD *)v11 + 1), v14, (__int64)&stru_180619E58, v19);
              if ( v8 >= 0 )
              {
                v15 = v19[0];
                v8 = SHELL32_818_0(
                       (const OLECHAR *)pv,
                       0LL,
                       (__int64)v26,
                       0,
                       (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v19[0],
                       a4,
                       ppv);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
              }
            }
            else
            {
              while ( v8 >= 0 )
              {
                memset(&pvar, 0, sizeof(pvar));
                v8 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v21 + 88LL))(v21, v12, &pvar);
                if ( v8 >= 0 )
                {
                  v8 = SHELL32_817((__int64)v26, 1u, (__int64)&pvar, (__int64)&pszStart, (__int64)&stru_180619E58, v19);
                  if ( v8 >= 0 )
                  {
                    v13 = v19[0];
                    v8 = sub_1800FE694((__int64 *)&lpMem, v19[0]);
                    if ( v8 >= 0 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                  }
                  PropVariantClear(&pvar);
                }
                if ( (int)++v12 >= v23 )
                {
                  if ( v8 < 0 )
                    break;
                  goto LABEL_17;
                }
              }
            }
            if ( v11 )
            {
              sub_180049370(v11, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
              v11 = 0LL;
            }
          }
          else
          {
            v8 = -2147024882;
          }
          if ( v11 )
          {
            sub_180049370(v11, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
            sub_180054C10(0LL);
          }
        }
        v16 = v21;
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL))(v16);
      goto LABEL_31;
    }
  }
  return (unsigned int)v8;
}
