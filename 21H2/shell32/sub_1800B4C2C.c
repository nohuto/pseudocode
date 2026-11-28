/*
 * XREFs of sub_1800B4C2C @ 0x1800B4C2C
 * Callers:
 *     sub_1800B4AB8 @ 0x1800B4AB8 (sub_1800B4AB8.c)
 *     sub_180542B64 @ 0x180542B64 (sub_180542B64.c)
 * Callees:
 *     sub_1800B4CE8 @ 0x1800B4CE8 (sub_1800B4CE8.c)
 *     sub_1800B4E38 @ 0x1800B4E38 (sub_1800B4E38.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805030EC @ 0x1805030EC (sub_1805030EC.c)
 */

__int64 __fastcall sub_1800B4C2C(__int64 a1, __int64 a2, __int64 *a3, char a4, __int64 **a5)
{
  unsigned int v6; // edi
  __int64 v9; // rax
  unsigned int v10; // eax
  void (*v11)(void); // rax
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF

  v6 = 0;
  *a5 = 0LL;
  if ( (unsigned __int8)sub_1800B4E38(a2)
    && (v9 = *a3, v13 = 0LL, (*(int (__fastcall **)(__int64 *, __int64 *))(v9 + 64))(a3, &v13) >= 0) )
  {
    if ( a4 )
      v10 = sub_1805030EC(a1, a3, v13, a5);
    else
      v10 = sub_1800B4CE8(a1, a3, v13, a5);
    v6 = v10;
    v11 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
  }
  else
  {
    *a5 = a3;
    v11 = *(void (**)(void))(*a3 + 8);
  }
  v11();
  return v6;
}
