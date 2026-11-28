/*
 * XREFs of sub_18054B490 @ 0x18054B490
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AA39C @ 0x1800AA39C (sub_1800AA39C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054AE10 @ 0x18054AE10 (sub_18054AE10.c)
 */

__int64 __fastcall sub_18054B490(__int64 a1, BSTR *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  WCHAR *v6; // r12
  __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  OLECHAR *v9; // r14
  unsigned __int64 v10; // rdx
  signed __int64 v11; // r8
  WCHAR *v12; // rcx
  WCHAR v13; // ax
  WCHAR *v14; // rax
  int v15; // r15d
  LPCWSTR v16; // rdi
  LPVOID v17; // rsi
  int v18; // edi
  int v19; // eax
  __int64 v20; // rbx
  __int64 v21; // rcx
  const wchar_t *v22; // r8
  HLOCAL hMem; // [rsp+20h] [rbp-40h] BYREF
  LPCWSTR lpString; // [rsp+28h] [rbp-38h] BYREF
  __int64 v25; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  int v28; // [rsp+48h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = sub_18054AE10(a1);
  if ( v5 >= 0 )
  {
    v5 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(v4 + 120))(
           *(_QWORD *)(v4 + 120),
           &stru_18061CBB8,
           &v25);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 208LL))(v25, &v28);
      if ( v5 >= 0 )
      {
        hMem = 0LL;
        if ( is_mul_ok(v28, 0x18uLL) )
        {
          v5 = sub_1800484CC(v28, 64, 24LL * v28, &hMem);
          if ( v5 >= 0 )
          {
            v6 = (WCHAR *)hMem;
            v5 = (*(__int64 (__fastcall **)(__int64, HLOCAL, _QWORD))(*(_QWORD *)v25 + 224LL))(
                   v25,
                   hMem,
                   (unsigned int)v28);
            if ( v5 >= 0 )
            {
              v8 = 260 * v28;
              LODWORD(hMem) = 260 * v28;
              v5 = sub_180054DC0(v7, 64, v8, &lpString);
              if ( v5 >= 0 )
              {
                v9 = (OLECHAR *)lpString;
                if ( v8 - 1 > 0x7FFFFFFE )
                {
                  if ( v8 )
                    *lpString = 0;
                }
                else
                {
                  v10 = 2147483646 - v8;
                  v11 = (char *)L"prop:" - (char *)lpString;
                  v12 = (WCHAR *)lpString;
                  do
                  {
                    if ( !(v10 + v8) )
                      break;
                    v13 = *(WCHAR *)((char *)v12 + v11);
                    if ( !v13 )
                      break;
                    *v12++ = v13;
                    --v8;
                  }
                  while ( v8 );
                  v14 = v12 - 1;
                  if ( v8 )
                    v14 = v12;
                  *v14 = 0;
                }
                v15 = 0;
                if ( v28 <= 0 )
                {
LABEL_31:
                  if ( v5 >= 0 )
                    v5 = sub_1800AA39C(v9, a2);
                }
                else
                {
                  v16 = v6 + 10;
                  lpString = v6 + 10;
                  while ( v5 >= 0 )
                  {
                    v5 = PSGetPropertyDescription((const PROPERTYKEY *const)&v6[12 * v15], &stru_180620708, &ppv);
                    if ( v5 >= 0 )
                    {
                      v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
                      if ( v5 >= 0 )
                      {
                        v17 = pv;
                        v18 = *(_DWORD *)v16;
                        v19 = lstrlenW(v9);
                        v20 = (int)hMem - v19;
                        v21 = lstrlenW(v9);
                        v22 = L"-%s;";
                        if ( v18 != -1 )
                          v22 = L"%s;";
                        v5 = sub_180093F10((char *)&v9[v21], v20, (const char *)v22, v17);
                        CoTaskMemFree(pv);
                        v16 = lpString;
                      }
                      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                    }
                    v16 += 12;
                    ++v15;
                    lpString = v16;
                    if ( v15 >= v28 )
                      goto LABEL_31;
                  }
                }
                LocalFree(v9);
              }
            }
            LocalFree(v6);
          }
        }
        else
        {
          v5 = -2147024362;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
  }
  return (unsigned int)v5;
}
