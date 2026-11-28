/*
 * XREFs of sub_180045454 @ 0x180045454
 * Callers:
 *     sub_180004560 @ 0x180004560 (sub_180004560.c)
 *     sub_180045240 @ 0x180045240 (sub_180045240.c)
 * Callees:
 *     sub_18000BF34 @ 0x18000BF34 (sub_18000BF34.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802478B0 @ 0x1802478B0 (sub_1802478B0.c)
 *     sub_180249EBC @ 0x180249EBC (sub_180249EBC.c)
 */

__int64 __fastcall sub_180045454(__int64 a1, int a2, __int64 a3, char **a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v8; // edx
  int v9; // edx
  const WCHAR *v10; // r14
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  char *v13; // rax
  char *v14; // rcx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rdx
  signed __int64 v17; // r14
  _WORD *v18; // r8
  __int64 v19; // r9
  __int16 v20; // ax
  _WORD *v21; // rax
  __int64 v22; // rax
  unsigned __int64 v23; // rsi
  int v25; // edx
  const wchar_t *v26; // r8
  const WCHAR *v27; // rdx
  int v29; // edx
  int v30; // eax
  char *v31; // rax
  __int64 v32; // rax
  _WORD *v33; // rdx
  __int64 i; // r9
  __int16 v35; // r10
  unsigned __int64 v36; // r8
  int v37; // edx
  int v38; // ecx
  __int64 v39; // rdi
  _QWORD v40[2]; // [rsp+40h] [rbp-158h] BYREF
  WCHAR sz[128]; // [rsp+50h] [rbp-148h] BYREF

  *a4 = 0LL;
  v6 = -2147024894;
  if ( a2 < 0 && *(_QWORD *)(a1 + 208) )
  {
    v40[0] = a1;
    v40[1] = a4;
    return (unsigned int)sub_1802478B0(a1, a2, a3, (_DWORD)a4, a2, a3, (__int64)v40);
  }
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    v8 = a2 - 458753;
    if ( !v8 )
    {
      if ( CompareStringOrdinal((LPCWCH)(a1 + 224), -1, L"Undecided", -1, 1) == 2 )
        return v6;
      v40[0] = a4;
      return (unsigned int)sub_18000BF34(a1, 0x2010007u, (__int64)L"open", v40);
    }
    v9 = v8 - 3;
    if ( !v9 )
    {
      v10 = (const WCHAR *)(a1 + 224);
      if ( !*(_WORD *)(a1 + 224) )
        return v6;
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
      v12 = v11 + 1;
      if ( v11 + 1 >= v11 && is_mul_ok(v12, 2uLL) )
      {
        v13 = (char *)CoTaskMemAlloc(2 * v12);
        *a4 = v13;
        v14 = v13;
        if ( v13 )
        {
          v6 = 0;
          if ( v12 <= 0x7FFFFFFF )
          {
            if ( v11 < 0x7FFFFFFF )
            {
              if ( !v10 )
              {
                v10 = &pszStart;
                v11 = 0LL;
              }
              if ( !v12 )
                return v6;
              v15 = v11 - v12;
              v16 = v12;
              v17 = (char *)v10 - v13;
              v18 = v13;
              v19 = 0LL;
              do
              {
                if ( !(v15 + v16) )
                  break;
                v20 = *(_WORD *)((char *)v18 + v17);
                if ( !v20 )
                  break;
                *v18 = v20;
                ++v19;
                ++v18;
                --v16;
              }
              while ( v16 );
              v21 = v18 - 1;
              if ( v16 )
                v21 = v18;
              *v21 = 0;
              v22 = v19 - 1;
              if ( v16 )
                v22 = v19;
              v23 = v12 - v22;
              if ( !v16 || v23 <= 1 )
                return v6;
              v36 = 2 * v23;
LABEL_48:
              if ( v36 > 2 )
                memset(&v14[2 * v22 + 2], 0, v36 - 2);
              return v6;
            }
            if ( v11 == -1LL )
              return v6;
          }
          *(_WORD *)v13 = 0;
          return v6;
        }
        return (unsigned int)-2147024882;
      }
      return (unsigned int)-2147024362;
    }
    v25 = v9 - 1;
    if ( !v25 )
    {
      v26 = L"AppUserModelID";
      v27 = L"Application";
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, const WCHAR *, const wchar_t *))(*(_QWORD *)v7 + 32LL))(
                             v7,
                             v27,
                             v26);
    }
    v29 = v25 - 1048571;
    if ( !v29 )
    {
      v26 = 0LL;
      v27 = 0LL;
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, const WCHAR *, const wchar_t *))(*(_QWORD *)v7 + 32LL))(
                             v7,
                             v27,
                             v26);
    }
    if ( v29 != 32112668 )
      return v6;
    v30 = *(_DWORD *)(a1 + 220);
    if ( (v30 & 8) != 0 )
    {
      if ( is_mul_ok(6uLL, 2uLL) )
      {
        v31 = (char *)CoTaskMemAlloc(0xCuLL);
        *a4 = v31;
        v14 = v31;
        if ( v31 )
        {
          v6 = 0;
          v32 = 6LL;
          v33 = v14;
          for ( i = 0LL; --v32; ++i )
          {
            v35 = *(_WORD *)((char *)v33 + (char *)L"file:" - v14);
            if ( !v35 )
              break;
            *v33++ = v35;
          }
          *v33 = 0;
          v22 = i;
          if ( (unsigned __int64)(6 - i) <= 1 )
            return v6;
          v36 = 2 * (6 - i);
          goto LABEL_48;
        }
        return (unsigned int)-2147024882;
      }
      return (unsigned int)-2147024362;
    }
    if ( (v30 & 4) != 0 && !*(_BYTE *)(a1 + 744) || (v30 & 2) == 0 && (unsigned int)sub_180249EBC(*(LPCWSTR *)(a1 + 48)) )
    {
      sub_180093F10(sz, 128LL, L"%s:", *(_QWORD *)(a1 + 48));
      CharLowerW(sz);
      v39 = -1LL;
      do
        ++v39;
      while ( sz[v39] );
      return (unsigned int)sub_180086AE0(v38, v37, (unsigned int)sz, v39);
    }
  }
  return v6;
}
