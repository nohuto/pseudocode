/*
 * XREFs of sub_180292B00 @ 0x180292B00
 * Callers:
 *     sub_18029636C @ 0x18029636C (sub_18029636C.c)
 *     sub_18030D260 @ 0x18030D260 (sub_18030D260.c)
 *     sub_180417184 @ 0x180417184 (sub_180417184.c)
 *     sub_180418AB0 @ 0x180418AB0 (sub_180418AB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180292B00(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF

  v8 = (**a2)(a2, &stru_18061F1E8, &v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const IID *, __int64))(*(_QWORD *)v10 + 80LL))(
           v10,
           a4,
           a5,
           a3,
           &stru_18061F1D8,
           a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
