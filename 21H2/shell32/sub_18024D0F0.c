/*
 * XREFs of sub_18024D0F0 @ 0x18024D0F0
 * Callers:
 *     sub_18024D740 @ 0x18024D740 (sub_18024D740.c)
 *     sub_18024D934 @ 0x18024D934 (sub_18024D934.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18003AC4C @ 0x18003AC4C (sub_18003AC4C.c)
 *     sub_18003D3E8 @ 0x18003D3E8 (sub_18003D3E8.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18024D0F0(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64 *); // rdi
  int v8; // eax
  int v9; // eax
  int v10; // edx
  char v11; // si
  unsigned int v12; // r14d
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64 *); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING *); // rdi
  HRESULT v17; // eax
  const WCHAR *StringRawBuffer; // rax
  int v20; // edx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64 *); // rdi
  int v23; // eax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)); // rdi
  int v26; // eax
  int v27; // edx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-49h] BYREF
  __int64 v29; // [rsp+48h] [rbp-31h]
  HSTRING string1; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-21h] BYREF
  __int64 v32; // [rsp+60h] [rbp-19h] BYREF
  __int64 v33; // [rsp+68h] [rbp-11h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, void *, __int64 *); // [rsp+70h] [rbp-9h] BYREF
  __int64 v35; // [rsp+78h] [rbp-1h] BYREF
  INT32 result; // [rsp+80h] [rbp+7h] BYREF
  __int64 v37; // [rsp+88h] [rbp+Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a2 = 0LL;
  v37 = 0LL;
  v29 = 0LL;
  sub_180059270(&hstringHeader, L"Windows.Internal.StateRepository.FileTypeAssociation", 0x35u, 0x34u);
  v4 = sub_18003D3E8(v29, &v37);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      54,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v4);
    goto LABEL_20;
  }
  v33 = 0LL;
  v6 = v37;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v37 + 200LL);
  sub_18001757C(&v33);
  v8 = v7(v6, *(_QWORD *)a1, &v33);
  v5 = v8;
  if ( v8 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      58,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v8);
    goto LABEL_19;
  }
  v32 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 56LL))(v33, &v31);
  v5 = v9;
  if ( v9 < 0 )
  {
    v10 = 62;
LABEL_25:
    sub_1800D1940(
      (int)retaddr,
      v10,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v9);
    goto LABEL_18;
  }
  v11 = 0;
  v12 = 0;
  if ( !v31 )
  {
LABEL_17:
    v5 = 0;
    goto LABEL_18;
  }
  do
  {
    if ( v11 )
      goto LABEL_26;
    v13 = v33;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v33 + 48LL);
    sub_18001757C(&v32);
    v9 = v14(v13, v12, &v32);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 69;
      goto LABEL_25;
    }
    string1 = 0LL;
    v15 = v32;
    v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 80LL);
    WindowsDeleteString(0LL);
    string1 = 0LL;
    v17 = v16(v15, &string1);
    v5 = v17;
    if ( v17 < 0 )
    {
      v20 = 73;
      goto LABEL_23;
    }
    v17 = WindowsCompareStringOrdinal(string1, *(HSTRING *)(a1 + 8), &result);
    v5 = v17;
    if ( v17 < 0 )
    {
      v20 = 76;
LABEL_23:
      sub_1800D1940(
        (int)retaddr,
        v20,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
        v17);
      WindowsDeleteString(string1);
      goto LABEL_18;
    }
    if ( !result
      || (StringRawBuffer = WindowsGetStringRawBuffer(string1, 0LL),
          CompareStringOrdinal(L"*", -1, StringRawBuffer, -1, 0) == 2) )
    {
      v11 = 1;
    }
    WindowsDeleteString(string1);
    string1 = 0LL;
    ++v12;
  }
  while ( v12 < v31 );
  if ( !v11 )
    goto LABEL_17;
LABEL_26:
  v35 = 0LL;
  v21 = v32;
  v22 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 144LL);
  sub_18001757C(&v35);
  v23 = v22(v21, &v35);
  v5 = v23;
  if ( v23 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      92,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v23);
    goto LABEL_35;
  }
  v34 = 0LL;
  v24 = v35;
  v25 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v35 + 640LL);
  sub_18001757C((__int64 *)&v34);
  v26 = v25(v24, &v34);
  v5 = v26;
  if ( v26 < 0 )
  {
    v27 = 95;
    goto LABEL_32;
  }
  v26 = sub_18003AC4C(v34, L"FileTypeAssociation", (__int64)&stru_18061F420, a2);
  v5 = v26;
  if ( v26 >= 0 )
  {
    v5 = 0;
  }
  else
  {
    v27 = 98;
LABEL_32:
    sub_1800D1940(
      (int)retaddr,
      v27,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v26);
  }
  sub_18001757C((__int64 *)&v34);
LABEL_35:
  sub_18001757C(&v35);
LABEL_18:
  sub_18001757C(&v32);
LABEL_19:
  sub_18001757C(&v33);
LABEL_20:
  sub_18001757C(&v37);
  return v5;
}
