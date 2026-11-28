/*
 * XREFs of sub_180460248 @ 0x180460248
 * Callers:
 *     sub_1800FB3B0 @ 0x1800FB3B0 (sub_1800FB3B0.c)
 *     sub_180460248 @ 0x180460248 (sub_180460248.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E46F0 @ 0x1801E46F0 (sub_1801E46F0.c)
 *     sub_1801E4870 @ 0x1801E4870 (sub_1801E4870.c)
 *     sub_180234374 @ 0x180234374 (sub_180234374.c)
 *     sub_1802EEFD8 @ 0x1802EEFD8 (sub_1802EEFD8.c)
 *     sub_1802EF2D8 @ 0x1802EF2D8 (sub_1802EF2D8.c)
 *     sub_180460248 @ 0x180460248 (sub_180460248.c)
 *     sub_180545740 @ 0x180545740 (sub_180545740.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall sub_180460248(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *),
        const WCHAR *a4,
        int *a5)
{
  __int64 (__fastcall ***v6)(_QWORD, void *, __int64 *); // r15
  __int64 v8; // rsi
  const WCHAR *v9; // rcx
  unsigned __int64 v10; // r9
  LPVOID i; // rcx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rcx
  const WCHAR *v15; // rax
  const WCHAR *v16; // rbx
  int v17; // ebx
  LCID ThreadLocale; // eax
  char v19; // r14
  __int64 (__fastcall *v20)(_QWORD, void *, __int64 *); // rbx
  int v21; // eax
  __int64 *p_pv; // rcx
  __int64 (__fastcall *v23)(_QWORD, void *, __int64 *); // rbx
  int v24; // eax
  int v25; // eax
  PCWSTR v26; // rax
  LPCWSTR lpStringValue; // [rsp+20h] [rbp-51h]
  LPINT v29; // [rsp+40h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-29h] BYREF
  int v31; // [rsp+50h] [rbp-21h] BYREF
  int v32; // [rsp+54h] [rbp-1Dh] BYREF
  PROPVARIANT propvarIn; // [rsp+58h] [rbp-19h] BYREF

  v6 = a3;
  v8 = a1;
  *a5 = 0;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), int *))(*a3)[8])(a3, &v32) >= 0 )
    {
      v19 = 1;
      if ( v32 == 1 )
      {
        pv = 0LL;
        v20 = (*v6)[9];
        sub_18001757C((__int64 *)&pv);
        v21 = v20(v6, (void *)&stru_180634818, (__int64 *)&pv);
        LODWORD(v6) = 0;
        if ( v21 >= 0 )
        {
          v29 = 0LL;
          while ( *a5 < 8 )
          {
            sub_18001757C((__int64 *)&v29);
            if ( (int)sub_1801E4870((__int64)pv, (__int64)&stru_180619E58, &v29) < 0 )
              break;
            if ( (unsigned __int8)sub_180460248(v8, a2, (_DWORD)v29, (_DWORD)a4, (__int64)&v31) && *a5 < v31 )
              *a5 = v31;
          }
          sub_18001757C((__int64 *)&v29);
        }
        p_pv = (__int64 *)&pv;
LABEL_66:
        sub_18001757C(p_pv);
        return *a5 != (_DWORD)v6;
      }
      if ( !v32 )
      {
        v29 = 0LL;
        v23 = (*v6)[9];
        sub_18001757C((__int64 *)&v29);
        v24 = v23(v6, (void *)&stru_180634818, (__int64 *)&v29);
        LODWORD(v6) = 0;
        if ( v24 >= 0 )
        {
          pv = 0LL;
          while ( *a5 || v19 )
          {
            sub_18001757C((__int64 *)&pv);
            if ( (int)sub_1801E4870((__int64)v29, (__int64)&stru_180619E58, &pv) < 0 )
              break;
            if ( (unsigned __int8)sub_180460248(v8, a2, (_DWORD)pv, (_DWORD)a4, (__int64)&v31) )
            {
              if ( v19 || v31 < *a5 )
                *a5 = v31;
            }
            else
            {
              *a5 = 0;
            }
            v19 = 0;
          }
          sub_18001757C((__int64 *)&pv);
        }
        p_pv = (__int64 *)&v29;
        goto LABEL_66;
      }
      if ( v32 == 3 && (unsigned __int8)sub_180545740(v6) )
      {
        propvarIn.vt = 0;
        v25 = sub_1801E46F0(v6, 0LL, 0LL, (__int64)&propvarIn);
        LODWORD(v6) = 0;
        if ( v25 >= 0 )
        {
          v26 = PropVariantToStringWithDefault(&propvarIn, 0LL);
          if ( v26 )
          {
            if ( *v26 )
              sub_180460248(v8, a2, 0, (_DWORD)v26, (__int64)a5);
          }
        }
        PropVariantClear(&propvarIn);
        return *a5 != (_DWORD)v6;
      }
    }
    LODWORD(v6) = 0;
    return *a5 != (_DWORD)v6;
  }
  if ( !*(_BYTE *)(a1 + 72) )
  {
    v9 = *(const WCHAR **)(a1 + 32);
    if ( v9 )
      sub_1802EEFD8(v9, 0, (char **)(v8 + 80));
    a1 = *(_QWORD *)(v8 + 40);
    if ( a1 )
      sub_1802EEFD8((const WCHAR *)a1, 0, (char **)(v8 + 88));
    *(_BYTE *)(v8 + 72) = 1;
  }
  if ( !*(_BYTE *)(a2 + 24) )
  {
    a1 = *(_QWORD *)(a2 + 16);
    if ( a1 )
      sub_1802EEFD8((const WCHAR *)a1, 0, (char **)(a2 + 32));
    *(_BYTE *)(a2 + 24) = 1;
  }
  pv = 0LL;
  v10 = -1LL;
  do
    ++v10;
  while ( a4[v10] );
  if ( (int)sub_180086AE0(a1, a2, a4, v10, (__int64)lpStringValue, (char **)&pv) >= 0 )
  {
    v29 = 0LL;
    for ( i = pv; ; i = 0LL )
    {
      v15 = (const WCHAR *)o_wcstok_s(i, asc_18066CE38, &v29);
      v16 = v15;
      if ( !v15 )
        break;
      if ( StrCmpW(v15, L"AND") && StrCmpW(v16, L"OR") )
      {
        v12 = *(const WCHAR **)(v8 + 80);
        if ( !v12 )
          v12 = *(const WCHAR **)(v8 + 32);
        if ( sub_1802EF2D8(v12, v16) )
          goto LABEL_30;
        v13 = *(const WCHAR **)(a2 + 16);
        if ( !v13 )
          goto LABEL_25;
        if ( *(_QWORD *)(a2 + 32) )
          v13 = *(const WCHAR **)(a2 + 32);
        if ( sub_1802EF2D8(v13, v16) )
        {
LABEL_30:
          *a5 |= 4u;
        }
        else
        {
LABEL_25:
          v14 = *(const WCHAR **)(v8 + 40);
          if ( !v14 )
            goto LABEL_34;
          if ( *(_QWORD *)(v8 + 88) )
            v14 = *(const WCHAR **)(v8 + 88);
          if ( !sub_1802EF2D8(v14, v16) )
          {
LABEL_34:
            *a5 = 0;
            break;
          }
          *a5 |= 1u;
        }
      }
    }
    CoTaskMemFree(pv);
  }
  if ( (*(_BYTE *)a5 & 5) == 5 )
  {
    *a5 = 2;
  }
  else if ( *a5 == 4 )
  {
    v17 = sub_180234374() & 2;
    ThreadLocale = GetThreadLocale();
    if ( !FindNLSString(ThreadLocale, v17 == 0 ? 135462945 : 135462913, *(LPCWSTR *)(v8 + 32), -1, a4, -1, 0LL) )
      *a5 = 8;
  }
  return *a5 != (_DWORD)v6;
}
