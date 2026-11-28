/*
 * XREFs of SHELL32_SHCreateByValueOperationInterrupt_0 @ 0x1804124B4
 * Callers:
 *     SHELL32_SHCreateByValueOperationInterrupt @ 0x1802CC240 (SHELL32_SHCreateByValueOperationInterrupt.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18040AAEC @ 0x18040AAEC (sub_18040AAEC.c)
 *     sub_18040AC4C @ 0x18040AC4C (sub_18040AC4C.c)
 */

__int64 __fastcall SHELL32_SHCreateByValueOperationInterrupt_0(
        int (__fastcall ***a1)(_QWORD, _DWORD *, __int64 *),
        __int64 a2,
        _QWORD *a3)
{
  int (__fastcall **v4)(_QWORD, _DWORD *, __int64 *); // rax
  int v7; // edi
  int (__fastcall *v8)(_QWORD, _DWORD *, __int64 *); // rbx
  int (__fastcall *v9)(_QWORD, _DWORD *, __int64 *); // rbx
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = *a1;
  v14 = 0LL;
  v13 = 0LL;
  v7 = -2147467259;
  v8 = *v4;
  sub_18001757C(&v14);
  if ( v8(a1, dword_18062A128, &v14) >= 0 )
  {
    v12 = 0LL;
    v11 = v14;
    sub_18001757C((__int64 *)&v12);
    v7 = sub_18040AAEC(&v12, &v11);
    if ( v7 >= 0 )
      v7 = (**v12)(v12, a2, a3);
LABEL_8:
    sub_18001757C((__int64 *)&v12);
    goto LABEL_9;
  }
  v9 = **a1;
  sub_18001757C(&v13);
  if ( v9(a1, dword_18062A118, &v13) >= 0 )
  {
    v12 = 0LL;
    v11 = v13;
    sub_18001757C((__int64 *)&v12);
    v7 = sub_18040AC4C(&v12, &v11);
    if ( v7 >= 0 )
      v7 = (**v12)(v12, a2, a3);
    goto LABEL_8;
  }
LABEL_9:
  sub_18001757C(&v13);
  sub_18001757C(&v14);
  return (unsigned int)v7;
}
