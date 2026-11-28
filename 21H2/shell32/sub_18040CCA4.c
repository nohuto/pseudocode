/*
 * XREFs of sub_18040CCA4 @ 0x18040CCA4
 * Callers:
 *     sub_18040C980 @ 0x18040C980 (sub_18040C980.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18040CCA4(__int64 a1, _DWORD *a2)
{
  int v3; // ecx
  _DWORD v5[2]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 96LL))(a1, v5);
  if ( v3 >= 0 )
  {
    if ( v5[1] )
      return (unsigned int)-2147418113;
    else
      *a2 = v5[0];
  }
  return (unsigned int)v3;
}
