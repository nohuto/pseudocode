/*
 * XREFs of sub_18040EB34 @ 0x18040EB34
 * Callers:
 *     sub_18040C500 @ 0x18040C500 (sub_18040C500.c)
 * Callees:
 *     sub_180025884 @ 0x180025884 (sub_180025884.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18040FE28 @ 0x18040FE28 (sub_18040FE28.c)
 *     sub_18041015C @ 0x18041015C (sub_18041015C.c)
 *     sub_180410224 @ 0x180410224 (sub_180410224.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_18040EB34(__int64 a1, __int64 a2, LPWSTR *a3)
{
  const wchar_t *v4; // r13
  const wchar_t *v5; // r14
  const wchar_t *v6; // r15
  const wchar_t *v7; // r12
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64, LPVOID *); // rbx
  HRESULT StorageProviderDisplayName; // edi
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64, LPVOID *); // rbx
  int v13; // eax
  void *v14; // rbx
  const WCHAR *v15; // rax
  WCHAR *v16; // rsi
  LPVOID v18; // [rsp+50h] [rbp-39h] BYREF
  const wchar_t *v19; // [rsp+58h] [rbp-31h]
  const wchar_t *v20; // [rsp+60h] [rbp-29h]
  const wchar_t *v21; // [rsp+68h] [rbp-21h]
  __int64 v22; // [rsp+70h] [rbp-19h]
  LPWSTR *ppwsz; // [rsp+78h] [rbp-11h]
  LPVOID pv; // [rsp+80h] [rbp-9h] BYREF
  LPVOID v25; // [rsp+88h] [rbp-1h] BYREF
  LPVOID v26; // [rsp+90h] [rbp+7h] BYREF
  LPVOID v27; // [rsp+98h] [rbp+Fh] BYREF
  LPVOID v28; // [rsp+A0h] [rbp+17h] BYREF

  ppwsz = a3;
  v22 = a2;
  v4 = L"<%1 NULL:NameDest>";
  v5 = L"<%2 NULL:NameItem>";
  v21 = L"<%3 NULL:OpText>";
  v20 = L"<%4 NULL:Owner>";
  v19 = L"<%5 NULL:Error>";
  v6 = L"<%6 NULL:CreationDateItem>";
  v7 = L"<%7 NULL:StorageProviderNameDest>";
  v28 = 0LL;
  pv = 0LL;
  v8 = *(_QWORD *)(a1 + 80);
  if ( !v8 )
  {
LABEL_6:
    v27 = 0LL;
    v11 = *(_QWORD *)(a1 + 72);
    if ( v11 )
    {
      v12 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v11 + 40LL);
      CoTaskMemFree(0LL);
      StorageProviderDisplayName = v12(v11, 2147684353LL, &v27);
      if ( StorageProviderDisplayName < 0 )
      {
LABEL_26:
        CoTaskMemFree(v27);
        goto LABEL_27;
      }
      v5 = (const wchar_t *)v27;
    }
    v13 = *(_DWORD *)(a1 + 48);
    if ( (v13 & 4) != 0 )
      v21 = *(const wchar_t **)(a1 + 64);
    v26 = 0LL;
    if ( (v13 & 8) != 0 )
    {
      CoTaskMemFree(0LL);
      StorageProviderDisplayName = sub_180410224(a1, &v26);
      if ( StorageProviderDisplayName < 0 )
      {
LABEL_25:
        CoTaskMemFree(v26);
        goto LABEL_26;
      }
      v20 = (const wchar_t *)v26;
      v13 = *(_DWORD *)(a1 + 48);
    }
    v14 = 0LL;
    v18 = 0LL;
    if ( (v13 & 0x10) != 0 )
    {
      CoTaskMemFree(0LL);
      StorageProviderDisplayName = sub_18040FE28(a1, &v18);
      v14 = v18;
      if ( StorageProviderDisplayName < 0 )
      {
LABEL_24:
        CoTaskMemFree(v14);
        goto LABEL_25;
      }
      v19 = (const wchar_t *)v18;
      v13 = *(_DWORD *)(a1 + 48);
    }
    v25 = 0LL;
    if ( (v13 & 0x40) != 0 )
    {
      CoTaskMemFree(0LL);
      StorageProviderDisplayName = sub_18041015C(a1, &v25);
      if ( StorageProviderDisplayName < 0 )
      {
LABEL_23:
        CoTaskMemFree(v25);
        goto LABEL_24;
      }
      v6 = (const wchar_t *)v25;
    }
    v15 = (const WCHAR *)sub_180025884((__int64)hInstance, v22, v4, v5, v21, v20, v19, v6, v7);
    v16 = (WCHAR *)v15;
    if ( v15 )
    {
      StorageProviderDisplayName = SHStrDupW(v15, ppwsz);
      LocalFree(v16);
    }
    else
    {
      StorageProviderDisplayName = -2147024882;
    }
    goto LABEL_23;
  }
  v9 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v8 + 40LL);
  CoTaskMemFree(0LL);
  StorageProviderDisplayName = v9(v8, 2147684353LL, &v28);
  if ( StorageProviderDisplayName >= 0 )
  {
    v4 = (const wchar_t *)v28;
    if ( *(char *)(a1 + 48) >= 0 )
      goto LABEL_6;
    CoTaskMemFree(pv);
    StorageProviderDisplayName = FECommon_GetStorageProviderDisplayName(*(_QWORD *)(a1 + 80), &pv);
    if ( StorageProviderDisplayName >= 0 )
    {
      v7 = (const wchar_t *)pv;
      goto LABEL_6;
    }
  }
LABEL_27:
  CoTaskMemFree(pv);
  CoTaskMemFree(v28);
  return (unsigned int)StorageProviderDisplayName;
}
