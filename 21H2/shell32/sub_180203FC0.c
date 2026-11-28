/*
 * XREFs of sub_180203FC0 @ 0x180203FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FEDE0 @ 0x1801FEDE0 (sub_1801FEDE0.c)
 *     sub_180201724 @ 0x180201724 (sub_180201724.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180203FC0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD))
{
  __int64 (__fastcall **v3)(_QWORD, void *, _QWORD); // rax
  int v4; // eax
  unsigned int v5; // ebx
  HSTRING_HEADER *v6; // rax
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  int v9; // edx
  HSTRING_HEADER *v10; // rax
  HSTRING_HEADER *v11; // rax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64); // [rsp+40h] [rbp-20h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, void *, __int64); // [rsp+48h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 160), &stru_18061FB28, &stru_180632958, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, void *, _QWORD)))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      a2);
  v3 = *a2;
  v15 = 0LL;
  v4 = (*v3)(a2, &unk_180619F60, &v15);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v14 = v15;
    if ( v15 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64)))(*v15)[1])(v15);
    v6 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_1805F6A60);
    if ( sub_180201724(&v14, (__int64)v6[1].Reserved.Reserved1)
      || (v7 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_1805F6A60),
          v8 = sub_1801FEDE0((__int64)&v14, (__int64)v7[1].Reserved.Reserved1),
          v5 = v8,
          v8 >= 0) )
    {
      v10 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_1805F6A58);
      if ( sub_180201724(&v14, (__int64)v10[1].Reserved.Reserved1)
        || (v11 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_1805F6A58),
            v8 = sub_1801FEDE0((__int64)&v14, (__int64)v11[1].Reserved.Reserved1),
            v5 = v8,
            v8 >= 0) )
      {
        v5 = 0;
        goto LABEL_15;
      }
      v9 = 563;
    }
    else
    {
      v9 = 558;
    }
    sub_1800D1940(
      (int)retaddr,
      v9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      v8);
LABEL_15:
    sub_18001757C((__int64 *)&v14);
    goto LABEL_16;
  }
  sub_1800D1940(
    (int)retaddr,
    553,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
    v4);
LABEL_16:
  sub_18006AA60((__int64 *)&v15);
  sub_18006AA60((__int64 *)&ppvOut);
  return v5;
}
