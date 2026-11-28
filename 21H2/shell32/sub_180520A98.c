/*
 * XREFs of sub_180520A98 @ 0x180520A98
 * Callers:
 *     sub_180511D70 @ 0x180511D70 (sub_180511D70.c)
 *     sub_180511DC0 @ 0x180511DC0 (sub_180511DC0.c)
 *     sub_180522CCC @ 0x180522CCC (sub_180522CCC.c)
 * Callees:
 *     sub_180027EF0 @ 0x180027EF0 (sub_180027EF0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180520A98(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = sub_180027EF0(a1, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v5 + 40LL))(v5, 0LL, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
