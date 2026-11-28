/*
 * XREFs of sub_180004930 @ 0x180004930
 * Callers:
 *     sub_1800042A4 @ 0x1800042A4 (sub_1800042A4.c)
 *     sub_180004930 @ 0x180004930 (sub_180004930.c)
 *     sub_180004DEC @ 0x180004DEC (sub_180004DEC.c)
 *     sub_180004F08 @ 0x180004F08 (sub_180004F08.c)
 *     sub_18024AD94 @ 0x18024AD94 (sub_18024AD94.c)
 *     sub_18024B654 @ 0x18024B654 (sub_18024B654.c)
 * Callees:
 *     sub_1800042F0 @ 0x1800042F0 (sub_1800042F0.c)
 *     sub_180004730 @ 0x180004730 (sub_180004730.c)
 *     sub_180004930 @ 0x180004930 (sub_180004930.c)
 *     sub_180004CF0 @ 0x180004CF0 (sub_180004CF0.c)
 *     sub_180004DEC @ 0x180004DEC (sub_180004DEC.c)
 *     sub_180004F08 @ 0x180004F08 (sub_180004F08.c)
 *     sub_1800074D4 @ 0x1800074D4 (sub_1800074D4.c)
 *     sub_18001FC48 @ 0x18001FC48 (sub_18001FC48.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024B654 @ 0x18024B654 (sub_18024B654.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180004930(__int64 a1, int a2, const WCHAR *a3, PCWSTR *a4)
{
  __int64 v8; // rdx
  _QWORD **v9; // r12
  __int64 v10; // r13
  int v11; // ebx
  int v12; // ecx
  int v14; // eax
  int v15; // r9d
  int v16; // eax
  int v17; // edx
  __int64 v18; // r9
  void *v19; // rcx
  __int64 v20; // r8
  const WCHAR *v22; // rcx
  __int64 v23; // rax
  WCHAR *v24; // rdx
  __int64 i; // r8
  WCHAR v26; // r10
  __int64 v27; // rsi
  _QWORD v28[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = 0LL;
  *a4 = 0LL;
  v9 = (_QWORD **)(a1 - 8);
  v28[0] = a1 - 8;
  v28[1] = a4;
  v10 = -1LL;
  if ( a2 != 17760256 && a2 != 18284545 )
  {
    if ( (a2 & 0x50000) != 0x50000 )
      goto LABEL_10;
    v14 = ((__int64 (__fastcall *)(_QWORD **, LPVOID *))(*v9)[6])(v9, pv);
    v16 = sub_180004CF0((unsigned int)v28, pv[0], v14, v15, a2, (__int64)a3, (__int64)v28);
    goto LABEL_29;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD *))(*v9[3] + 32LL))(v9[3]);
  v8 = 0LL;
  if ( v11 >= 0 )
  {
    if ( (a2 & 0x100000) != 0 )
    {
      v11 = SHLoadIndirectString(*a4, pszOutBuf, 0x400u, 0LL);
      if ( v11 >= 0 )
      {
        CoTaskMemFree((LPVOID)*a4);
        v18 = -1LL;
        do
          ++v18;
        while ( pszOutBuf[v18] );
        v11 = sub_180086AE0((unsigned int)pszOutBuf, v17, (unsigned int)pszOutBuf, v18);
      }
    }
  }
  else
  {
    *a4 = 0LL;
  }
  if ( v11 < 0 && a2 == 17760256 && a3 && (!StrCmpICW(L"DocObject", a3) || !StrCmpICW(L"BrowseInPlace", a3)) )
  {
    v16 = sub_18001FC48((unsigned int)v9[3], 17760256, (_DWORD)a3, 0, (__int64)a4);
LABEL_29:
    v11 = v16;
  }
  if ( v11 == -2147024894 )
  {
LABEL_10:
    v11 = -2147023741;
    goto LABEL_11;
  }
  if ( v11 >= 0 )
    return (unsigned int)v11;
LABEL_11:
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32), v8)
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32))
    && (a2 == 458757 || a2 == 35061768 || a2 == 35061785 || a2 == 34013211) )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, PCWSTR *))(**(_QWORD **)(a1 + 32) + 56LL))(
            *(_QWORD *)(a1 + 32),
            (unsigned int)a2,
            a3,
            a4);
  }
  if ( v11 >= 0 )
    return (unsigned int)v11;
  if ( a2 > 34013202 )
  {
    if ( a2 == 34013210 )
      return (unsigned int)sub_180004DEC(v9, a4);
    if ( a2 != 34013211 )
    {
      if ( (a2 == 35061768 || a2 == 35061785)
        && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32)) )
      {
        v11 = sub_180004F08(v9, &xmmword_18061F9A8, pv);
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, PCWSTR *))(*(_QWORD *)pv[0] + 24LL))(
                  pv[0],
                  (unsigned int)a2,
                  0LL,
                  a4);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
        }
      }
      return (unsigned int)v11;
    }
LABEL_38:
    pv[0] = 0LL;
    v11 = sub_180004730(a1, 0x2070000u, 0LL, pv);
    if ( v11 >= 0 )
      v11 = sub_1800074D4((PCWSTR)pv[0]);
    v19 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v19);
    return (unsigned int)v11;
  }
  switch ( a2 )
  {
    case 34013202:
      if ( (int)sub_1800042F0(a1, 33685521) < 0 )
        return (unsigned int)v11;
      return (unsigned int)sub_180004930(a1, 34013184LL, a3, a4);
    case 33619975:
      goto LABEL_38;
    case 33619996:
      return (unsigned int)sub_18024B654(v9, a4);
    case 34013187:
      v11 = sub_180004930(a1, 33619975LL, 0LL, a4);
      if ( v11 >= 0 )
      {
        PathRemoveExtensionW((LPWSTR)*a4);
        PathStripPathW((LPWSTR)*a4);
      }
      break;
    case 34013188:
      *a4 = 0LL;
      if ( is_mul_ok(7uLL, 2uLL) )
      {
        v22 = (const WCHAR *)CoTaskMemAlloc(0xEuLL);
        *a4 = v22;
        if ( v22 )
        {
          v11 = 0;
          v23 = 7LL;
          v24 = (WCHAR *)v22;
          for ( i = 0LL; --v23; ++i )
          {
            v26 = *(WCHAR *)((char *)v24 + (char *)L"System" - (char *)v22);
            if ( !v26 )
              break;
            *v24++ = v26;
          }
          *v24 = 0;
          v27 = 7 - i;
          if ( (unsigned __int64)(7 - i) > 1 && (unsigned __int64)(2 * v27) > 2 )
            memset((void *)&v22[i + 1], 0, 2 * v27 - 2);
        }
        else
        {
          v11 = -2147024882;
        }
      }
      else
      {
        v11 = -2147024362;
      }
      break;
    case 34013195:
      v20 = a1 + 40;
      do
        ++v10;
      while ( *(_WORD *)(v20 + 2 * v10) );
      return (unsigned int)sub_180086AE0(v12, 33619975, v20, v10);
    default:
      return (unsigned int)v11;
  }
  return (unsigned int)v11;
}
