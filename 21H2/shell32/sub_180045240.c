/*
 * XREFs of sub_180045240 @ 0x180045240
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000BF34 @ 0x18000BF34 (sub_18000BF34.c)
 *     sub_18001FC48 @ 0x18001FC48 (sub_18001FC48.c)
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180045454 @ 0x180045454 (sub_180045454.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180248DAC @ 0x180248DAC (sub_180248DAC.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180045240(__int64 a1, unsigned int a2, const WCHAR *a3, PCWSTR *a4)
{
  __int64 v8; // r15
  __int64 *v9; // r13
  unsigned int v10; // eax
  int v11; // ebx
  unsigned int v12; // ecx
  PCWSTR *v13; // rdx
  PCWSTR *v14; // rax
  WCHAR *v15; // rdx
  const WCHAR *v16; // r12
  HRESULT v18; // eax
  __int64 *v19; // rcx
  __int64 v20; // r10
  const WCHAR *v21; // rax
  PCWSTR v22; // rax
  int v23; // edx
  int v24; // ecx
  int v25; // eax
  PCWSTR *v26; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR v27; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+48h] [rbp-B8h]
  const WCHAR *v30; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h]
  __int64 v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h]
  _BYTE v36[256]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+180h] [rbp+80h] BYREF

  v8 = -1LL;
  if ( a2 != 1507328 || !*(_QWORD *)(a1 + 192) )
    goto LABEL_2;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  sub_180055200(&v27);
  v28 = -1LL;
  v29 = -1LL;
  v18 = sub_18001FC48(*(_QWORD *)(a1 + 192), 1507328, 0LL, (__int64)L"FriendlyTypeName", &v27);
  v19 = *(__int64 **)(a1 + 192);
  v20 = *v19;
  if ( v18 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const wchar_t *))(v20 + 56))(v19, 0LL, L"Action Protocol") < 0 )
      goto LABEL_35;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    sub_180055200(&v33);
    v34 = -1LL;
    v35 = -1LL;
    v11 = sub_180248DAC(*(_QWORD *)(a1 + 40), &v33);
    if ( v11 >= 0 )
    {
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v11 = sub_180026FF8((__int64)&v30, (__int64)L"%s %s", v27, v33);
      if ( v11 >= 0 )
      {
        v21 = v30;
        v30 = 0LL;
        v32 = 0LL;
        v31 = 0LL;
        *a4 = v21;
      }
      sub_180055200(&v30);
    }
    sub_180055200(&v33);
    if ( v11 < 0 )
    {
LABEL_35:
      v11 = 0;
      v22 = v27;
      v27 = 0LL;
      v29 = 0LL;
      v28 = 0LL;
      *a4 = v22;
    }
  }
  else
  {
    v11 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, PCWSTR *))(v20 + 32))(v19, 0LL, 0LL, a4);
  }
  sub_180055200(&v27);
  if ( v11 < 0 )
  {
LABEL_2:
    v9 = (__int64 *)(a1 - 8);
    if ( (a2 & 0x2000000) != 0 )
    {
      v26 = a4;
      v11 = sub_18000BF34((__int64)v9, a2, (__int64)a3, &v26);
      goto LABEL_22;
    }
    *a4 = 0LL;
    if ( a2 == 17760256 || a2 == 18284545 )
    {
      v11 = sub_18001FC48(v9[3], a2, 0LL, (__int64)a3, a4);
      if ( v11 < 0 && a2 == 17760256 && a3 && (!StrCmpICW(L"DocObject", a3) || !StrCmpICW(L"BrowseInPlace", a3)) )
      {
        v25 = sub_18001FC48(v9[3], 17760256, (__int64)a3, 0LL, a4);
LABEL_51:
        v11 = v25;
      }
    }
    else
    {
      if ( (a2 & 0x50000) != 0x50000 )
        return (unsigned int)sub_180045454(v9, a2, a3, a4);
      v10 = (*(__int64 (__fastcall **)(__int64 *, PCWSTR **))(*v9 + 48))(v9, &v26);
      v11 = -2147024894;
      v12 = 0;
      if ( v10 )
      {
        v13 = v26;
        while ( *(_DWORD *)v13 != a2 )
        {
          ++v12;
          v13 += 3;
          if ( v12 >= v10 )
            goto LABEL_36;
        }
        v14 = &v26[3 * v12];
      }
      else
      {
LABEL_36:
        v14 = 0LL;
      }
      if ( !v14 )
        goto LABEL_18;
      v15 = (WCHAR *)v14[1];
      v16 = v14[2];
      if ( (a2 & 0x1000000) != 0 )
      {
        if ( v15 )
        {
          v11 = sub_180093F10(v36, 128LL, v14[1], a3);
          if ( v11 < 0 )
            goto LABEL_18;
          v15 = (WCHAR *)v36;
        }
      }
      else if ( (a2 & 0x800000) != 0 )
      {
        v16 = a3;
      }
      v11 = (*(__int64 (__fastcall **)(__int64, WCHAR *, const WCHAR *, PCWSTR *))(*(_QWORD *)v9[3] + 32LL))(
              v9[3],
              v15,
              v16,
              a4);
      if ( v11 < 0 )
      {
        *a4 = 0LL;
        goto LABEL_18;
      }
      if ( (a2 & 0x100000) != 0 )
      {
        v11 = SHLoadIndirectString(*a4, pszOutBuf, 0x400u, 0LL);
        if ( v11 >= 0 )
        {
          CoTaskMemFree((LPVOID)*a4);
          do
            ++v8;
          while ( pszOutBuf[v8] );
          v25 = sub_180086AE0(v24, v23, (unsigned int)pszOutBuf, v8);
          goto LABEL_51;
        }
      }
    }
LABEL_18:
    if ( v11 == -2147024894 )
      return (unsigned int)sub_180045454(v9, a2, a3, a4);
LABEL_22:
    if ( v11 >= 0 )
      return (unsigned int)v11;
    return (unsigned int)sub_180045454(v9, a2, a3, a4);
  }
  return (unsigned int)v11;
}
