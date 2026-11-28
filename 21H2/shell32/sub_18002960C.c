/*
 * XREFs of sub_18002960C @ 0x18002960C
 * Callers:
 *     sub_180029440 @ 0x180029440 (sub_180029440.c)
 * Callees:
 *     sub_1800298D4 @ 0x1800298D4 (sub_1800298D4.c)
 *     sub_180029A1C @ 0x180029A1C (sub_180029A1C.c)
 *     sub_180029A74 @ 0x180029A74 (sub_180029A74.c)
 *     sub_180029B40 @ 0x180029B40 (sub_180029B40.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18002960C(__int64 a1, __int64 *a2, __int64 *a3, _DWORD *a4)
{
  _DWORD *v4; // r12
  __int64 *v5; // rbx
  int v8; // r15d
  __int64 v9; // r8
  _DWORD *v10; // rcx
  int v11; // eax
  int v12; // eax
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 result; // rax
  __int64 v17; // r14
  __int64 v18; // rdi
  int (__fastcall *v19)(__int64, _QWORD, PCWSTR *); // rbx
  int (__fastcall *v20)(__int64, _QWORD, PCWSTR *); // rbx
  __int64 v21; // rdi
  int (__fastcall *v22)(__int64, LPVOID *); // rbx
  int (__fastcall *v23)(__int64, LPVOID *); // rbx
  const WCHAR *v24; // rdx
  const WCHAR *v25; // rcx
  PCWSTR v26; // [rsp+20h] [rbp-58h] BYREF
  PCWSTR v27; // [rsp+28h] [rbp-50h] BYREF
  _DWORD *v28; // [rsp+30h] [rbp-48h]
  __int64 *v29; // [rsp+38h] [rbp-40h]
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  LPVOID v31; // [rsp+48h] [rbp-30h] BYREF
  PCWSTR psz2; // [rsp+50h] [rbp-28h] BYREF
  PCWSTR psz1; // [rsp+58h] [rbp-20h] BYREF

  v4 = a4;
  v28 = a4;
  v5 = a3;
  v29 = a3;
  *a3 = 0LL;
  v8 = 0;
  v9 = *a2;
  if ( !*a2 )
    goto LABEL_13;
  do
  {
    v10 = *(_DWORD **)(a1 + 816);
    v11 = v10 ? *v10 : 0;
    if ( v8 >= v11 )
      break;
    v17 = sub_180049680(v10, v8);
    if ( v17 )
    {
      psz1 = 0LL;
      psz2 = 0LL;
      v18 = *a2;
      v19 = *(int (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)(*a2 + 64) + 32LL);
      sub_1800AF488(&psz1, 0LL);
      if ( v19(v18 + 64, 0LL, &psz1) < 0
        || (v20 = *(int (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)(v17 + 64) + 32LL),
            sub_1800AF488(&psz2, 0LL),
            v20(v17 + 64, 0LL, &psz2) < 0)
        || StrCmpIW(psz1, psz2) )
      {
        v31 = 0LL;
        pv = 0LL;
        v21 = *a2;
        v22 = *(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)(*a2 + 56) + 32LL);
        sub_1800AF488(&v31, 0LL);
        if ( v22(v21 + 56, &v31) < 0
          || (v23 = *(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)(v17 + 56) + 32LL),
              sub_1800AF488(&pv, 0LL),
              v23(v17 + 56, &pv) < 0) )
        {
          v27 = 0LL;
          v26 = 0LL;
          if ( (int)sub_180029A74(*a2, &v27) >= 0 && (int)sub_180029A74(v17, &v26) >= 0 )
          {
            v24 = v26;
            v25 = v27;
            goto LABEL_43;
          }
        }
        else
        {
          v24 = (const WCHAR *)pv;
          v25 = (const WCHAR *)v31;
LABEL_43:
          if ( !StrCmpIW(v25, v24) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 16LL))(*a2);
            *a2 = 0LL;
          }
        }
        if ( pv )
          CoTaskMemFree(pv);
        if ( v31 )
          CoTaskMemFree(v31);
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 16LL))(*a2);
        *a2 = 0LL;
      }
      if ( psz2 )
        CoTaskMemFree((LPVOID)psz2);
      if ( psz1 )
        CoTaskMemFree((LPVOID)psz1);
    }
    ++v8;
    v9 = *a2;
  }
  while ( *a2 );
  v4 = v28;
  v5 = v29;
  if ( !v9 )
    goto LABEL_13;
  v12 = sub_18003EE20(*(_QWORD *)(a1 + 816), 0x7FFFFFFFLL, v9);
  v13 = -2147024882;
  if ( v12 != -1 )
    v13 = 0;
  v14 = *(_QWORD *)*a2;
  if ( v13 < 0 )
    goto LABEL_48;
  (*(void (**)(void))(v14 + 8))();
  if ( *a2 )
  {
    if ( (*(_DWORD *)(a1 + 812) & 1) != 0 )
    {
      LOBYTE(v15) = (*(_DWORD *)(a1 + 812) & 0x4000) == 0;
      if ( (unsigned int)sub_180029B40(*a2, v15) == 1 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 16LL))(*a2);
        *a2 = 0LL;
      }
    }
  }
LABEL_13:
  if ( *a2 )
  {
    if ( (*(_DWORD *)(a1 + 812) & 0x1000) != 0
      && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(*a2 + 64) + 24LL))(*a2 + 64) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 16LL))(*a2);
      *a2 = 0LL;
    }
    if ( *a2 && (unsigned int)sub_180029A1C(*a2) )
    {
      v14 = *(_QWORD *)*a2;
LABEL_48:
      (*(void (**)(void))(v14 + 16))();
      *a2 = 0LL;
    }
  }
  if ( (unsigned __int8)sub_1800298D4((*a2 + 16) & -(__int64)(*a2 != 0)) )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 16LL))(*a2);
    *a2 = 0LL;
  }
  else
  {
    result = *a2;
    if ( *a2 )
    {
      result += 16LL;
      *v5 = result;
      ++*v4;
    }
  }
  return result;
}
