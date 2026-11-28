/*
 * XREFs of sub_180125808 @ 0x180125808
 * Callers:
 *     sub_180267A80 @ 0x180267A80 (sub_180267A80.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180267824 @ 0x180267824 (sub_180267824.c)
 *     sub_180267F64 @ 0x180267F64 (sub_180267F64.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180125808(__int64 **a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, _QWORD, const IID *, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // edx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, PROPVARIANT *, __int64, const WCHAR **); // rdi
  const WCHAR *v14; // rax
  const WCHAR *v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v19[24]; // [rsp+58h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v17 = 0LL;
  v2 = **a1;
  v3 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v2 + 32LL);
  sub_18001757C(&v17);
  v4 = v3(v2, *(unsigned int *)a1[1], &stru_180620708, &v17);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 24LL))(v17, v19);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 431;
      goto LABEL_5;
    }
    pvar.vt = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *))(*(_QWORD *)*a1[2] + 40LL))(*a1[2], v19, &pvar);
    v5 = v7;
    if ( v7 < 0 )
    {
      sub_1800D1940(
        (int)retaddr,
        434,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        v7);
LABEL_21:
      PropVariantClear(&pvar);
      goto LABEL_22;
    }
    if ( pvar.vt )
    {
      v16 = 0LL;
      if ( (unsigned int)sub_1800B2248((__int64)v19, (__int64)&unk_1806260B8) )
      {
        v8 = sub_180267824(&v17, &pvar, &v16);
        v5 = v8;
        if ( v8 < 0 )
        {
          v11 = 441;
LABEL_14:
          sub_1800D1940(
            (int)retaddr,
            v11,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
            v8);
          sub_1800AEBD0((void **)&v16);
          goto LABEL_21;
        }
      }
      else
      {
        v12 = v17;
        v13 = *(__int64 (__fastcall **)(__int64, PROPVARIANT *, __int64, const WCHAR **))(*(_QWORD *)v17 + 176LL);
        sub_1800AF488((void **)&v16, 0LL);
        v8 = v13(v12, &pvar, 1LL, &v16);
        v5 = v8;
        if ( v8 < 0 )
        {
          v11 = 445;
          goto LABEL_14;
        }
      }
      v14 = &pszStart;
      if ( v16 )
        v14 = v16;
      if ( *v14 )
      {
        LOBYTE(v10) = *(_BYTE *)a1[4];
        sub_180267F64(a1[3], v9, v16, v10);
      }
      sub_1800AEBD0((void **)&v16);
    }
    v5 = 0;
    goto LABEL_21;
  }
  v6 = 428;
LABEL_5:
  sub_1800D1940(
    (int)retaddr,
    v6,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
    v4);
LABEL_22:
  sub_18001757C(&v17);
  return v5;
}
