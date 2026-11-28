/*
 * XREFs of sub_180466BC0 @ 0x180466BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000742C @ 0x18000742C (sub_18000742C.c)
 *     sub_18000748C @ 0x18000748C (sub_18000748C.c)
 *     sub_18005E6AC @ 0x18005E6AC (sub_18005E6AC.c)
 *     sub_18007FD18 @ 0x18007FD18 (sub_18007FD18.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D21EC @ 0x1800D21EC (sub_1800D21EC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1 @ 0x180462F84 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1.c)
 *     sub_180465000 @ 0x180465000 (sub_180465000.c)
 *     sub_1804670F0 @ 0x1804670F0 (sub_1804670F0.c)
 *     sub_1804673B8 @ 0x1804673B8 (sub_1804673B8.c)
 *     sub_1804679A0 @ 0x1804679A0 (sub_1804679A0.c)
 *     sub_180468234 @ 0x180468234 (sub_180468234.c)
 *     sub_180468E60 @ 0x180468E60 (sub_180468E60.c)
 *     sub_180469748 @ 0x180469748 (sub_180469748.c)
 *     sub_18046AF50 @ 0x18046AF50 (sub_18046AF50.c)
 *     sub_18046B3E4 @ 0x18046B3E4 (sub_18046B3E4.c)
 *     sub_18046D4E0 @ 0x18046D4E0 (sub_18046D4E0.c)
 *     sub_18046DB38 @ 0x18046DB38 (sub_18046DB38.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180466BC0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _QWORD *a5)
{
  __int64 v8; // r14
  int v9; // ebx
  __int64 v10; // rdx
  WCHAR *v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  signed int v15; // eax
  signed int v16; // ebx
  __int64 v17; // rcx
  int v19; // [rsp+28h] [rbp-28h]
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  int v21; // [rsp+38h] [rbp-18h] BYREF
  int v22; // [rsp+3Ch] [rbp-14h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v8 = a1 - 8;
  v9 = sub_18046B3E4(a1 - 8, a2, a3, 3LL, a4);
  if ( v9 < 0 )
    goto LABEL_41;
  sub_1800D21EC(dword_180706E98, 1u, 0);
  if ( sub_18007FD18(a2) )
  {
    pszPath = 0LL;
    sub_1800AF488((void **)&pszPath, 0LL);
    if ( (int)sub_18000742C(a2, &pszPath) >= 0 && PathFileExistsW(pszPath) )
    {
      sub_180468E60(v8);
      v9 = sub_1804670F0(a1, a2, a4);
    }
    LOBYTE(v10) = 1;
    sub_1804673B8(&unk_1807043F8, v10);
    if ( sub_18005E6AC(a2) )
      v9 = 2555912;
    v11 = (WCHAR *)pszPath;
    if ( pszPath )
      goto LABEL_38;
    goto LABEL_41;
  }
  if ( !sub_18000748C(a2) )
    goto LABEL_41;
  v9 = 2555909;
  if ( (unsigned int)sub_18046D4E0(v12, a2) )
    goto LABEL_41;
  v13 = sub_18000742C(a2, &pszPath);
  v9 = v13;
  if ( v13 < 0 )
  {
    if ( v13 == -2147024774 )
      v9 = sub_180465000(a1 + 8, a2, 0LL, 0x8027001D);
    goto LABEL_41;
  }
  std::numpunct<wchar_t>::_Init((char *)pszPath);
  while ( 1 )
  {
    v14 = *(_QWORD *)(a1 + 72);
    if ( !v14
      || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 32LL))(v14, &v22) < 0
      || !v22
      || (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 72) + 40LL))(*(_QWORD *)(a1 + 72), &v21) < 0 )
    {
      break;
    }
    if ( v21 < 0 )
    {
      v15 = sub_18046AF50(v8, (unsigned int)v21, a4);
      v16 = v21;
      if ( v15 != 2555907 )
        v16 = v15;
      v21 = v16;
      if ( v16 < 0 )
        goto LABEL_29;
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 72) + 48LL))(*(_QWORD *)(a1 + 72), &v23) < 0 )
      break;
    v16 = sub_180469748(v8, v23, a4, a2, (__int64)pszPath, (__int64)a5);
    if ( v16 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 56LL))(*(_QWORD *)(a1 + 72));
      goto LABEL_28;
    }
LABEL_29:
    v19 = 0;
    v9 = sub_180465000(a1 + 8, a2, 0LL, v16);
    v17 = *(_QWORD *)(a1 + 72);
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 64LL))(v17);
    if ( v9 != 2555908 )
      goto LABEL_34;
  }
  v16 = sub_180468234(v8, a4, a2, pszPath, a5, v19);
LABEL_28:
  if ( v16 < 0 )
    goto LABEL_29;
  v9 = 2555912;
LABEL_34:
  if ( (unsigned int)sub_1804679A0((unsigned int)v9) && PathMatchSpecW(pszPath, L"*.ini;*.url") )
    sub_18046DB38(pszPath);
  v11 = (WCHAR *)pszPath;
LABEL_38:
  CoTaskMemFree(v11);
LABEL_41:
  sub_180468E60(v8);
  return (unsigned int)v9;
}
