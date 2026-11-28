/*
 * XREFs of sub_1802A70A0 @ 0x1802A70A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A89FC @ 0x1802A89FC (sub_1802A89FC.c)
 */

__int64 __fastcall sub_1802A70A0(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  _QWORD v4[14]; // [rsp+20h] [rbp-88h] BYREF

  result = sub_1802A89FC(a1 - 16);
  if ( (int)result >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    if ( v3 )
    {
      LODWORD(v4[0]) = 104;
      memset((char *)v4 + 4, 0, 0x64uLL);
      v4[2] = *(_QWORD *)(a1 + 40);
      HIDWORD(v4[0]) = 0x4000000;
      LODWORD(v4[5]) = 1;
      return (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v3 + 32LL))(v3, v4);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
