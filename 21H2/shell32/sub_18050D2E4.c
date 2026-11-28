/*
 * XREFs of sub_18050D2E4 @ 0x18050D2E4
 * Callers:
 *     sub_18050B780 @ 0x18050B780 (sub_18050B780.c)
 *     sub_18050CB08 @ 0x18050CB08 (sub_18050CB08.c)
 *     sub_18050CC5C @ 0x18050CC5C (sub_18050CC5C.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028B06C @ 0x18028B06C (sub_18028B06C.c)
 *     sub_18050A82C @ 0x18050A82C (sub_18050A82C.c)
 *     sub_18050A910 @ 0x18050A910 (sub_18050A910.c)
 */

__int64 __fastcall sub_18050D2E4(__int64 a1, const WCHAR *a2)
{
  unsigned __int64 v2; // r15
  WCHAR *v5; // rsi
  _WORD *v6; // rbx
  unsigned __int64 v7; // r9
  int v8; // eax
  int v9; // edi
  __int64 v10; // r14
  unsigned int v11; // r14d
  WCHAR v12; // ax
  DWORD v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  const WCHAR *v21; // rdx
  volatile __int64 *v22; // rcx
  const WCHAR *v23; // rdx
  HLOCAL v25; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  DWORD nLength; // [rsp+40h] [rbp-20h] BYREF
  WCHAR LocalName; // [rsp+44h] [rbp-1Ch] BYREF
  int v29; // [rsp+46h] [rbp-1Ah]

  v2 = -1LL;
  hMem = 0LL;
  v25 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    v8 = sub_180055704(a1, (__int64)a2, (int)a2, v7, 1LL, (__int64 *)&hMem);
    v5 = (WCHAR *)hMem;
    v9 = v8;
  }
  else
  {
    v9 = -2147024809;
  }
  if ( v9 < 0 )
    goto LABEL_36;
  v10 = -1LL;
  do
    ++v10;
  while ( v5[v10] );
  nLength = 260;
  v11 = v10 + 1;
  v9 = sub_180054DC0(a1, 64, 0x104uLL, &v25);
  if ( v9 < 0 )
    goto LABEL_35;
  v6 = v25;
  if ( v5[1] == 58 )
  {
    v12 = *v5;
    v29 = 58;
    LocalName = v12;
    v13 = sub_18028B06C(&LocalName, (LPWSTR)v25, &nLength);
    if ( v13 != 234 )
    {
LABEL_14:
      if ( !v13 && *v6 == 92 && v6[1] == 92 )
      {
        sub_1800AF960(v6, nLength, (__int64)(v5 + 2));
        if ( (int)sub_180092E30(v5, v11, (__int64)v6) < 0 )
        {
          LocalFree(v5);
          do
            ++v2;
          while ( v6[v2] );
          v17 = sub_180055704(v16, v15, (int)v6, v2, 1LL, (__int64 *)&hMem);
          v5 = (WCHAR *)hMem;
          v9 = v17;
          if ( v17 < 0 )
            goto LABEL_36;
        }
      }
      goto LABEL_21;
    }
    nLength += v11;
    v9 = sub_180054DC0(v14, 64, nLength, &v25);
    if ( v9 >= 0 )
    {
      v6 = v25;
      v13 = sub_18028B06C(&LocalName, (LPWSTR)v25, &nLength);
      goto LABEL_14;
    }
LABEL_35:
    v6 = v25;
    goto LABEL_36;
  }
LABEL_21:
  v18 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, _QWORD))(*(_QWORD *)qword_180703C30 + 32LL))(
          qword_180703C30,
          v6,
          nLength,
          0LL);
  v9 = v18;
  if ( v18 >= 0 )
  {
    if ( v18 != 458986 )
      goto LABEL_39;
    LocalFree(v6);
    nLength = 2084;
    v20 = sub_180054DC0(v19, 64, 0x824uLL, &v25);
    v6 = v25;
    v9 = v20;
    if ( v20 >= 0 )
      v9 = (*(__int64 (__fastcall **)(__int64, HLOCAL, _QWORD, _QWORD))(*(_QWORD *)qword_180703C30 + 32LL))(
             qword_180703C30,
             v25,
             nLength,
             0LL);
    if ( !v9 )
    {
LABEL_39:
      if ( StrCmpICW(v6, v5) )
      {
        if ( (unsigned int)sub_18050A910(a2) )
          v21 = 0LL;
        else
          v21 = a2;
        sub_180048740((volatile __int64 *)(a1 + 5480), v21);
        v9 = (*(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)qword_180703C30 + 40LL))(
               qword_180703C30,
               v5,
               0LL);
      }
      sub_18050A82C(v5, v6, nLength);
      v22 = (volatile __int64 *)(a1 + 5504);
      v23 = v6;
      if ( *(_QWORD *)(a1 + 5480) )
        v23 = *(const WCHAR **)(a1 + 5480);
      if ( !*v22 )
        sub_180048740(v22, v23);
    }
  }
LABEL_36:
  LocalFree(v5);
  LocalFree(v6);
  return (unsigned int)v9;
}
