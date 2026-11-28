/*
 * XREFs of sub_1802C8F00 @ 0x1802C8F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D9E8 @ 0x18001D9E8 (sub_18001D9E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall ***__fastcall sub_1802C8F00(
        __int64 a1,
        _WORD *a2,
        unsigned int a3,
        unsigned int a4))(_QWORD, void *, __int64 *)
{
  __int64 (__fastcall ***result)(_QWORD, void *, __int64 *); // rax
  __int64 (__fastcall **v8)(_QWORD, void *, __int64 *); // rcx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0;
  result = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))sub_18001D9E8(a1 - 16);
  if ( result )
  {
    v8 = *result;
    v9 = 0LL;
    result = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))(*v8)(result, &unk_180634E80, &v9);
    if ( (int)result >= 0 )
    {
      (*(void (__fastcall **)(__int64, _WORD *, _QWORD, _QWORD))(*(_QWORD *)v9 + 56LL))(v9, a2, a3, a4);
      return (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return result;
}
