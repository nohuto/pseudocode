/*
 * XREFs of sub_180239844 @ 0x180239844
 * Callers:
 *     sub_1802354D4 @ 0x1802354D4 (sub_1802354D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802354D4 @ 0x1802354D4 (sub_1802354D4.c)
 */

__int64 __fastcall sub_180239844(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 (__fastcall ***v7)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-38h] BYREF
  int (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // [rsp+28h] [rbp-30h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, const IID *, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, &stru_180619E58, &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const IID *, _QWORD))(*(_QWORD *)a2 + 72LL))(a2, &stru_180619E58, &v7) >= 0 )
    {
      v5 = sub_1802354D4(v8, v7, a3);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v7)[2])(v7);
    }
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v8)[2])(v8);
  }
  return v5;
}
