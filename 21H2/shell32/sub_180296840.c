/*
 * XREFs of sub_180296840 @ 0x180296840
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18012FA7C @ 0x18012FA7C (sub_18012FA7C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802914A4 @ 0x1802914A4 (sub_1802914A4.c)
 */

__int64 __fastcall sub_180296840(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  void *v6; // rax
  __int64 v7; // rbx
  void *v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  if ( a1 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v10 = 0LL;
    sub_18001757C((__int64 *)&v10);
    v10 = 0LL;
    v6 = sub_180114470(0x88uLL);
    v9 = v6;
    if ( v6 )
    {
      v7 = sub_1802914A4((__int64)v6);
      v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD))v7)(v7, &stru_18061F0F8, &v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      if ( v5 >= 0 )
        v5 = (**v10)(v10, a2, a3);
    }
    else
    {
      sub_18012FA7C(&v9);
      v5 = -2147024882;
    }
    sub_18001757C((__int64 *)&v10);
  }
  return (unsigned int)v5;
}
