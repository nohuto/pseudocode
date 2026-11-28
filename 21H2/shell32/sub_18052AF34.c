/*
 * XREFs of sub_18052AF34 @ 0x18052AF34
 * Callers:
 *     sub_18052AAE8 @ 0x18052AAE8 (sub_18052AAE8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18005F468 @ 0x18005F468 (sub_18005F468.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18052AF34(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // edi
  int v7; // ebx
  unsigned int v8; // r14d
  unsigned int v9; // r15d
  __int64 (__fastcall *v10)(__int64, _QWORD, void *, __int64 *); // rbx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, LPCWCH *); // rdi
  __int64 v13; // r9
  int cchCount2; // r9d
  LPCWCH lpString2; // r10
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 (__fastcall *v18)(__int64, _QWORD, void *, __int64 *); // rbx
  unsigned int v19; // eax
  __int64 (__fastcall *v20)(__int64, _QWORD, void *, __int64 *); // rbx
  __int64 v22; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v23; // [rsp+58h] [rbp-11h] BYREF
  __int64 v24; // [rsp+60h] [rbp-9h] BYREF
  __int64 v25; // [rsp+68h] [rbp-1h] BYREF
  LPCWCH lpString1; // [rsp+70h] [rbp+7h] BYREF
  int cchCount1[2]; // [rsp+78h] [rbp+Fh]
  __int64 v28; // [rsp+80h] [rbp+17h]

  v6 = 0;
  *a3 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v23);
  v8 = -1;
  v9 = 0;
  if ( v7 >= 0 )
  {
    do
    {
      if ( v9 >= v23 || v8 != -1 )
        break;
      v22 = 0LL;
      v10 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL);
      sub_18001757C(&v22);
      v7 = v10(a2, v9, &unk_18062E9B0, &v22);
      if ( v7 >= 0 )
      {
        lpString1 = 0LL;
        *(_QWORD *)cchCount1 = 0LL;
        v28 = 0LL;
        v11 = v22;
        v12 = *(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v22 + 24LL);
        sub_180055200((__int64)&lpString1);
        *(_QWORD *)cchCount1 = -1LL;
        v28 = -1LL;
        v7 = v12(v11, &lpString1);
        v6 = 0;
        if ( v7 >= 0 )
        {
          v13 = -1LL;
          do
            ++v13;
          while ( *(_WORD *)(**(_QWORD **)(a1 + 80) + 2 * v13) );
          sub_18005F468(&lpString1);
          if ( CompareStringEx(
                 *(LPCWSTR *)(a1 + 120),
                 0x20010u,
                 lpString1,
                 cchCount1[0],
                 lpString2,
                 cchCount2,
                 0LL,
                 0LL,
                 0LL) == 2 )
            v8 = v9;
        }
        sub_180055200((__int64)&lpString1);
      }
      sub_18001757C(&v22);
      ++v9;
    }
    while ( v7 >= 0 );
    if ( v7 >= 0 )
    {
      if ( v8 == -1 )
      {
        *a3 = a2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      }
      else
      {
        v22 = 0LL;
        sub_180018090(&v22);
        v7 = sub_1801E3010(v17, v16, &v22);
        if ( v7 >= 0 )
        {
          v25 = 0LL;
          v18 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL);
          sub_18001757C(&v25);
          v7 = v18(a2, v8, &unk_18062E9B0, &v25);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 40LL))(v22, v25);
            v19 = v23;
            if ( v23 )
            {
              while ( v7 >= 0 )
              {
                if ( v6 != v8 )
                {
                  v24 = 0LL;
                  v20 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL);
                  sub_18001757C(&v24);
                  v7 = v20(a2, v6, &unk_18062E9B0, &v24);
                  if ( v7 >= 0 )
                    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 40LL))(v22, v24);
                  sub_18001757C(&v24);
                  v19 = v23;
                }
                if ( ++v6 >= v19 )
                  goto LABEL_23;
              }
            }
            else
            {
LABEL_23:
              if ( v7 >= 0 )
              {
                sub_18001C714(&v22);
                *a3 = v22;
                v7 = 0;
              }
            }
          }
          sub_18001757C(&v25);
        }
        sub_180018090(&v22);
      }
    }
  }
  return (unsigned int)v7;
}
