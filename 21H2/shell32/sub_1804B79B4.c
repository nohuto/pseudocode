/*
 * XREFs of sub_1804B79B4 @ 0x1804B79B4
 * Callers:
 *     sub_1804B4418 @ 0x1804B4418 (sub_1804B4418.c)
 *     sub_1804B7990 @ 0x1804B7990 (sub_1804B7990.c)
 *     sub_1804B7E88 @ 0x1804B7E88 (sub_1804B7E88.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B1C88 @ 0x1804B1C88 (sub_1804B1C88.c)
 *     sub_1804B3F90 @ 0x1804B3F90 (sub_1804B3F90.c)
 *     sub_1804B6358 @ 0x1804B6358 (sub_1804B6358.c)
 *     sub_1804B76C0 @ 0x1804B76C0 (sub_1804B76C0.c)
 *     sub_1804B7E0C @ 0x1804B7E0C (sub_1804B7E0C.c)
 *     sub_1804B8054 @ 0x1804B8054 (sub_1804B8054.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804B79B4(__int64 **a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, unsigned int a6)
{
  int v10; // ebx
  __int64 v11; // rcx
  int *v12; // rax
  int v13; // eax
  int *v14; // rax
  int v15; // eax
  __int64 v16; // rax
  PROPVARIANT pvar; // [rsp+30h] [rbp-69h] BYREF
  __int64 v19[10]; // [rsp+50h] [rbp-49h] BYREF

  memset(v19, 0, 0x48uLL);
  IUnknown_Set((IUnknown **)&v19[7], 0LL);
  v10 = sub_1804B3F90((__int64)v19, *a1, a2, a4, a5);
  if ( v10 >= 0 )
  {
    *a1 = v19;
    memset(&pvar, 0, sizeof(pvar));
    v10 = sub_1804B6358((__int64 ***)a1, a2, a3, &pvar);
    if ( v10 >= 0 )
    {
      if ( (unsigned int)(*(_DWORD *)(a2 + 8) - 6) <= 1
        || pvar.vt
        || (v11 = (*a1)[2]) != 0
        && ((v12 = *(int **)(v11 + 16)) == 0LL ? (v13 = 0) : (v13 = *v12),
            v13 || ((v14 = *(int **)(v11 + 24)) == 0LL ? (v15 = 0) : (v15 = *v14), v15)) )
      {
        (*a1)[3] = a2;
        v10 = sub_1804B76C0((__int64 ***)a1, a2, a3, (__int16 *)&pvar);
        if ( v10 >= 0 )
        {
          v10 = sub_1804B7E0C(a1, &pvar, a6);
          if ( v10 >= 0 )
          {
            v10 = sub_1804B8054(a1, a2);
            if ( v10 >= 0 && !(*a1)[3] )
            {
              v16 = (*a1)[1];
              if ( !v16 || *(_DWORD *)(v16 + 8) == 6 && *(_BYTE *)(v16 + 56) )
                v10 = (*(__int64 (__fastcall **)(__int64 *))(*a1[1] + 120))(a1[1]);
            }
          }
        }
        PropVariantClear(&pvar);
      }
    }
    *a1 = (__int64 *)**a1;
  }
  sub_1804B1C88(v19);
  return (unsigned int)v10;
}
