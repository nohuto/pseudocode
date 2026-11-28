/*
 * XREFs of sub_18024E384 @ 0x18024E384
 * Callers:
 *     sub_1800BDBD8 @ 0x1800BDBD8 (sub_1800BDBD8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHELL32_764 @ 0x1800A63F0 (SHELL32_764.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18024E384(_QWORD *a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // edx
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, void *, __int64 *); // rdi
  int v14; // eax
  int v15; // edx
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  v18 = 0LL;
  *a5 = 0LL;
  sub_18001757C((__int64 *)&v18);
  v8 = SHELL32_764(a1, (__int64)&unk_18061F7B8, &v18);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v19 = 0LL;
    sub_18001757C(&v19);
    v10 = QuerySourceCreateFromKey(a2, 0LL, 0LL, &unk_18061EEC0, &v19);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 767;
LABEL_7:
      sub_1800D1940(
        (int)retaddr,
        v11,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
        v10);
LABEL_16:
      sub_18001757C(&v19);
      goto LABEL_17;
    }
    v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(*v18)[3])(v18, v19);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 768;
      goto LABEL_7;
    }
    v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
    v17 = 0LL;
    v13 = **v18;
    sub_18001757C(&v17);
    v14 = v13(v12, &unk_180620FC8, &v17);
    v9 = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, a3);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v14 = (**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))v17)(v17, &xmmword_18061F9A8, a5);
        v9 = v14;
        if ( v14 >= 0 )
        {
LABEL_15:
          sub_18001757C(&v17);
          goto LABEL_16;
        }
        v15 = 773;
      }
      else
      {
        v15 = 772;
      }
    }
    else
    {
      v15 = 771;
    }
    sub_1800D1940(
      (int)retaddr,
      v15,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v14);
    goto LABEL_15;
  }
  sub_1800D1940(
    (int)retaddr,
    765,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
    v8);
LABEL_17:
  sub_18001757C((__int64 *)&v18);
  return v9;
}
