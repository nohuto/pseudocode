/*
 * XREFs of sub_18054B2B0 @ 0x18054B2B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054AE10 @ 0x18054AE10 (sub_18054AE10.c)
 */

__int64 __fastcall sub_18054B2B0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF

  if ( !a2 )
    return 2147500035LL;
  v5 = sub_18054AE10(a1);
  if ( v5 >= 0 )
  {
    v5 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(v4 + 120))(
           *(_QWORD *)(v4 + 120),
           &stru_18061CBB8,
           &v6);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v6 + 288LL))(v6, v7, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v5;
}
