/*
 * XREFs of sub_180006198 @ 0x180006198
 * Callers:
 *     sub_180006070 @ 0x180006070 (sub_180006070.c)
 *     sub_180006100 @ 0x180006100 (sub_180006100.c)
 *     sub_180280BA0 @ 0x180280BA0 (sub_180280BA0.c)
 *     sub_180286050 @ 0x180286050 (sub_180286050.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18002EAA0 @ 0x18002EAA0 (sub_18002EAA0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180006198(__int64 a1, __int64 *a2)
{
  int v3; // ebx
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v7 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v7);
    if ( v3 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v7 + 48LL))(v7, 1073807360LL, v8);
      v3 = v5;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          v6 = v7;
          v7 = 0LL;
          *a2 = v6;
          v3 = 0;
        }
      }
      else
      {
        v3 = sub_18002EAA0(v7, &riid, a2);
      }
    }
    sub_180006170(&v7);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
