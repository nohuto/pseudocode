/*
 * XREFs of sub_18024BDE0 @ 0x18024BDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008843C @ 0x18008843C (sub_18008843C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18024BDE0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  _QWORD *v4; // rbx
  __int64 v5; // r9
  int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  v4 = (_QWORD *)(a1 + 24);
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(*(_QWORD *)v5 + 80LL))(*(_QWORD *)(a1 + 24), v3, &v8);
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
      *v4 = v8;
    }
  }
  else
  {
    return (unsigned int)sub_18008843C(-2147483647LL, v3, a3, a1 + 24);
  }
  return (unsigned int)v6;
}
