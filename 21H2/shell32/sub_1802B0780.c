/*
 * XREFs of sub_1802B0780 @ 0x1802B0780
 * Callers:
 *     sub_1802B09DC @ 0x1802B09DC (sub_1802B09DC.c)
 *     sub_1802B0CA4 @ 0x1802B0CA4 (sub_1802B0CA4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802B0780(const WCHAR *a1, _QWORD *a2)
{
  __int64 v3; // rbx
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v8; // rax
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 **); // rdi
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  int v15; // r9d
  int v16; // edx
  char *StringRawBuffer; // rax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+48h] [rbp-38h]
  const WCHAR *v21; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF
  __int64 *v23; // [rsp+60h] [rbp-20h] BYREF
  __int64 v24; // [rsp+68h] [rbp-18h] BYREF
  __int64 v25; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v21 = a1;
  v25 = 0LL;
  v20 = 0LL;
  sub_180059270(&hstringHeader, L"Windows.Internal.StateRepository.Application", 0x2Du, 0x2Cu);
  v3 = v20;
  sub_18001757C(&v25);
  ActivationFactory = RoGetActivationFactory(v3, &unk_180627EA0, &v25);
  v5 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v24 = 0LL;
    v6 = v25;
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64 *))(*(_QWORD *)v25 + 240LL);
    sub_18001757C(&v24);
    v8 = sub_18004FAD4(&hstringHeader, &v21);
    v9 = v7(v6, 0LL, v8[1].Reserved.Reserved1, &v24);
    v5 = v9;
    if ( v9 < 0 )
    {
      sub_1800D1940(
        (int)retaddr,
        1789,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v9);
LABEL_16:
      sub_18001757C(&v24);
      goto LABEL_17;
    }
    v23 = 0LL;
    v10 = v24;
    v11 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v24 + 96LL);
    sub_18001757C((__int64 *)&v23);
    v12 = v11(v10, &v23);
    v5 = v12;
    if ( v12 < 0 )
    {
      sub_1800D1940(
        (int)retaddr,
        1792,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v12);
LABEL_15:
      sub_18001757C((__int64 *)&v23);
      goto LABEL_16;
    }
    string = 0LL;
    v13 = *v23;
    string = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v13 + 832))(v23, &string);
    v5 = v14;
    if ( v14 >= 0 )
    {
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
      sub_180098770(&v21, StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v21 )
      {
        *a2 = v21;
        v5 = 0;
LABEL_13:
        if ( string )
          WindowsDeleteString(string);
        goto LABEL_15;
      }
      v5 = -2147024882;
      v15 = -2147024882;
      v16 = 1803;
    }
    else
    {
      v15 = v14;
      v16 = 1800;
    }
    sub_1800D1940(
      (int)retaddr,
      v16,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      v15);
    goto LABEL_13;
  }
  sub_1800D1940(
    (int)retaddr,
    1786,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    ActivationFactory);
LABEL_17:
  sub_18001757C(&v25);
  return v5;
}
