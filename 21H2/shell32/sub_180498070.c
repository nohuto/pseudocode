/*
 * XREFs of sub_180498070 @ 0x180498070
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049C0F8 @ 0x18049C0F8 (sub_18049C0F8.c)
 */

__int64 __fastcall sub_180498070(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  _BYTE v7[8]; // [rsp+30h] [rbp-28h] BYREF

  v2 = a1 - 40;
  v5 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 40) + 192LL))(a1 - 40, 0LL) )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a1 + 56LL))(a1, a2, 1LL, v7);
    if ( v5 >= 0 )
      return (unsigned int)sub_18049C0F8(v2, 10LL);
  }
  return (unsigned int)v5;
}
