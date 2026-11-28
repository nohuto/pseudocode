/*
 * XREFs of sub_18025650C @ 0x18025650C
 * Callers:
 *     CallFileCopyHook @ 0x180124B40 (CallFileCopyHook.c)
 *     SHELL32_CallFileCopyHooks @ 0x1802CBED0 (SHELL32_CallFileCopyHooks.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180124B04 @ 0x180124B04 (sub_180124B04.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180256964 @ 0x180256964 (sub_180256964.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025650C(
        volatile signed __int64 *a1,
        const WCHAR *a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 a5,
        const WCHAR *pwszSrc,
        int a7,
        const WCHAR *a8,
        int a9)
{
  int *v10; // rax
  int *v11; // rbx
  __int64 v13; // rdi
  __int64 v14; // r14
  __int64 v15; // rax
  unsigned int v16; // ecx
  int i; // edi
  int (__fastcall ***v18)(_QWORD, void *, __int64 *); // r14
  int (__fastcall *v19)(_QWORD, void *, __int64 *); // rbx
  __int64 *v20; // rax
  int v21; // eax
  __int64 v22; // rcx
  CHAR *v23; // rbx
  CHAR *v24; // r14
  unsigned int v25; // ebx
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  int v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  CHAR pszDst[272]; // [rsp+80h] [rbp-80h] BYREF
  CHAR v33[272]; // [rsp+190h] [rbp+90h] BYREF

  if ( !*a1 )
  {
    v10 = (int *)sub_180256964(a2);
    v11 = v10;
    if ( !v10 )
      return 6LL;
    if ( _InterlockedCompareExchange64(a1, (signed __int64)v10, 0LL) )
    {
      if ( *v10 > 0 )
      {
        v13 = 0LL;
        v14 = (unsigned int)*v10;
        do
        {
          v15 = sub_180049680(v11, v13);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          ++v13;
          --v14;
        }
        while ( v14 );
      }
      sub_180054C10(v11);
    }
  }
  v16 = 6;
  v30 = 6;
  for ( i = **(_DWORD **)a1 - 1; ; --i )
  {
    if ( i < 0 )
      return v16;
    v18 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_180049680(*(int **)a1, i);
    v31 = 0LL;
    v19 = **v18;
    v20 = sub_180124B04(&v31);
    if ( v19(v18, &unk_1806286D8, v20) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const WCHAR *, int, const WCHAR *, int, int *))(*(_QWORD *)v31 + 24LL))(
        v31,
        a3,
        a4,
        a5,
        pwszSrc,
        a7,
        a8,
        a9,
        &v30);
      goto LABEL_22;
    }
    if ( (**v18)(v18, &unk_1806286F8, &v28) < 0 )
    {
      if ( (**v18)(v18, &unk_1806286E8, &v29) < 0 )
        goto LABEL_22;
      v23 = 0LL;
      v24 = 0LL;
      if ( pwszSrc )
      {
        SHUnicodeToAnsi(pwszSrc, pszDst, 260);
        v23 = pszDst;
      }
      if ( a8 )
      {
        SHUnicodeToAnsi(a8, v33, 260);
        v24 = v33;
      }
      v21 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, CHAR *, int, CHAR *, int))(*(_QWORD *)v29 + 24LL))(
              v29,
              a3,
              a4,
              a5,
              v23,
              a7,
              v24,
              a9);
      v22 = v29;
    }
    else
    {
      v21 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const WCHAR *, int, const WCHAR *, int))(*(_QWORD *)v28 + 24LL))(
              v28,
              a3,
              a4,
              a5,
              pwszSrc,
              a7,
              a8,
              a9);
      v22 = v28;
    }
    v30 = v21;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
LABEL_22:
    v25 = v30;
    sub_18006AA60(&v31);
    if ( v25 != 6 )
      break;
    v16 = v30;
    if ( v30 != 6 )
      return v16;
  }
  return v25;
}
