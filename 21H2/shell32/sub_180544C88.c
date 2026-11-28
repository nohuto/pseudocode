/*
 * XREFs of sub_180544C88 @ 0x180544C88
 * Callers:
 *     sub_180545CC0 @ 0x180545CC0 (sub_180545CC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_830 @ 0x180225030 (SHELL32_830.c)
 *     sub_180545CC0 @ 0x180545CC0 (sub_180545CC0.c)
 */

__int64 __fastcall sub_180544C88(int a1, int a2, __int64 a3, __int64 a4, int a5, __int64 a6, _QWORD *a7)
{
  __int64 (__fastcall *v9)(__int64, const IID *, __int64 *); // rax
  __int64 v11; // rdi
  int v12; // ebx
  __int64 v14; // [rsp+40h] [rbp-68h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-60h]
  __int64 v16; // [rsp+50h] [rbp-58h] BYREF

  v9 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a3 + 72LL);
  v11 = 0LL;
  v14 = 0LL;
  v12 = v9(a3, &stru_180619E58, &v16);
  if ( v12 >= 0 )
  {
    v12 = sub_180545CC0(a1, a2, v16, a4, a5);
    if ( !v12 )
    {
      v12 = SHELL32_830(v15, a4, a6, &v14);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v15)[2])(v15);
      v11 = v14;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  *a7 = v11;
  return (unsigned int)v12;
}
