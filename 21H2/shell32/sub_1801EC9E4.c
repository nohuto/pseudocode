/*
 * XREFs of sub_1801EC9E4 @ 0x1801EC9E4
 * Callers:
 *     sub_1801EB720 @ 0x1801EB720 (sub_1801EB720.c)
 * Callees:
 *     sub_1800F78C0 @ 0x1800F78C0 (sub_1800F78C0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EC9E4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  int Instance; // ebx
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-18h] BYREF

  *a5 = 0LL;
  Instance = CoCreateInstance(&stru_180637588, 0LL, 3u, &iid, (LPVOID *)&v8);
  if ( Instance >= 0 )
  {
    Instance = sub_1800F78C0(v8, a3);
    if ( Instance >= 0 )
      Instance = (**v8)(v8, (void *)&stru_18061BF50, a5);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v8)[2])(v8);
  }
  return (unsigned int)Instance;
}
