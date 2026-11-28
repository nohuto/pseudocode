/*
 * XREFs of sub_1803437C0 @ 0x1803437C0
 * Callers:
 *     sub_180343F60 @ 0x180343F60 (sub_180343F60.c)
 *     sub_1803B3A90 @ 0x1803B3A90 (sub_1803B3A90.c)
 *     sub_1803B4260 @ 0x1803B4260 (sub_1803B4260.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803437C0(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = (**a1)(a1, &unk_18065D4E8, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v7 + 24LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
