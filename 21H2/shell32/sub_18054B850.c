/*
 * XREFs of sub_18054B850 @ 0x18054B850
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054AE10 @ 0x18054AE10 (sub_18054AE10.c)
 */

__int64 __fastcall sub_18054B850(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = sub_18054AE10(a1);
  if ( v4 >= 0 )
  {
    v4 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(v3 + 120))(
           *(_QWORD *)(v3 + 120),
           &stru_18061CBB8,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 192LL))(v6, 0xFFFFFFFFLL, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
