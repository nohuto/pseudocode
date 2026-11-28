/*
 * XREFs of sub_1803E6530 @ 0x1803E6530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E6530(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v3 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 104);
  v8 = a2;
  v5 = (**v3)(v3, &unk_180631E88, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, &v8, 1LL, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
