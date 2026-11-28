/*
 * XREFs of sub_180550A38 @ 0x180550A38
 * Callers:
 *     sub_180551678 @ 0x180551678 (sub_180551678.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_18004B508 @ 0x18004B508 (sub_18004B508.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180588CB0 @ 0x180588CB0 (sub_180588CB0.c)
 */

__int64 __fastcall sub_180550A38(__int16 *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // ebx
  int v8; // esi
  __int16 v9; // ax
  __int64 v10; // rax
  __int64 v11; // xmm1_8
  int (__fastcall ***v12)(_QWORD, const IID *, __int64 **); // rcx
  LPVOID *v13; // r14
  int v14; // edi
  int v15; // r15d
  int v16; // r12d
  __int64 v17; // rax
  __int64 *v18; // r8
  int v19; // ecx
  _BYTE v21[24]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v22; // [rsp+58h] [rbp-41h]
  __int128 v23; // [rsp+60h] [rbp-39h] BYREF
  __int64 v24; // [rsp+70h] [rbp-29h]
  HLOCAL hMem; // [rsp+80h] [rbp-19h] BYREF
  __int64 v26; // [rsp+88h] [rbp-11h] BYREF
  __int64 *v27; // [rsp+90h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-1h] BYREF
  __int64 v29; // [rsp+A0h] [rbp+7h] BYREF
  int v30; // [rsp+A8h] [rbp+Fh] BYREF

  v22 = a2;
  v5 = 0;
  *a4 = 0LL;
  v8 = sub_180588CB0(a1, &pv);
  if ( v8 < 0 )
  {
    v9 = *a1;
    if ( *a1 == 16396 )
    {
      v10 = *((_QWORD *)a1 + 1);
      if ( !v10 )
        return (unsigned int)v8;
      v11 = *(_QWORD *)(v10 + 16);
      *(_OWORD *)a1 = *(_OWORD *)v10;
      *((_QWORD *)a1 + 2) = v11;
      v9 = *a1;
    }
    if ( v9 == 9 )
    {
      v12 = (int (__fastcall ***)(_QWORD, const IID *, __int64 **))*((_QWORD *)a1 + 1);
      if ( v12 )
      {
        if ( (**v12)(v12, &stru_180636C28, &v27) >= 0 )
        {
          if ( !(*(unsigned int (__fastcall **)(__int64 *, int *))(*v27 + 56))(v27, &v30) && v30 )
          {
            hMem = 0LL;
            if ( is_mul_ok(v30, 8uLL) )
            {
              v8 = sub_1800484CC(v30, 64, 8LL * v30, &hMem);
              if ( v8 >= 0 )
              {
                v13 = (LPVOID *)hMem;
                *(_WORD *)v21 = 3;
                v14 = 0;
                v26 = 0LL;
                memset(&v21[2], 0, 22);
                *(_DWORD *)&v21[8] = 0;
                if ( v30 > 0 )
                {
                  v15 = 0;
                  v16 = 0;
                  do
                  {
                    v23 = *(_OWORD *)v21;
                    v17 = *v27;
                    v24 = *(_QWORD *)&v21[16];
                    if ( (*(int (__fastcall **)(__int64 *, __int128 *, __int64 *))(v17 + 80))(v27, &v23, &v29) >= 0
                      && v29 )
                    {
                      if ( (**(int (__fastcall ***)(__int64, void *, HLOCAL *))v29)(v29, &unk_18061F258, &hMem) >= 0 )
                      {
                        v18 = &v26;
                        if ( v16 )
                          v18 = 0LL;
                        (*(void (__fastcall **)(HLOCAL, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)hMem + 32LL))(
                          hMem,
                          0LL,
                          v18,
                          &v13[v15]);
                        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
                    }
                    v19 = v30;
                    *(_DWORD *)&v21[8] = ++v14;
                    v15 = v14;
                    v16 = v14;
                  }
                  while ( v14 < v30 );
                  if ( v26 )
                  {
                    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *, const IID *, _QWORD, _QWORD *))(*(_QWORD *)v26 + 80LL))(
                           v26,
                           v22,
                           (unsigned int)v30,
                           v13,
                           &stru_180620D60,
                           0LL,
                           a4);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
                    v19 = v30;
                  }
                  if ( v19 > 0 )
                  {
                    do
                      CoTaskMemFree(v13[v5++]);
                    while ( v5 < v30 );
                  }
                }
                LocalFree(v13);
              }
            }
            else
            {
              v8 = -2147024362;
            }
          }
          (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
        }
      }
    }
  }
  else
  {
    v8 = sub_18004B508((LPCITEMIDLIST)pv, a2, (__int64)&stru_180620D60, a4);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v8;
}
