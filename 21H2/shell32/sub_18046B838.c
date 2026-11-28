/*
 * XREFs of sub_18046B838 @ 0x18046B838
 * Callers:
 *     sub_180465EB0 @ 0x180465EB0 (sub_180465EB0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180228448 @ 0x180228448 (sub_180228448.c)
 *     sub_180465564 @ 0x180465564 (sub_180465564.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046B838(__int64 a1, _BYTE *a2)
{
  int v4; // edi
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 0x40000000LL, &v7);
  if ( v4 >= 0 )
  {
    if ( (v7 & 0x40000000) != 0 )
    {
      *a2 = 1;
    }
    else if ( (unsigned int)sub_180228448(a1) )
    {
      v8 = 0LL;
      sub_180018090(&v8);
      if ( (int)sub_180465564(a1, v5, &v8) >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v8 + 48LL))(v8, 0x40000000LL, &v7);
        if ( v4 >= 0 && (v7 & 0x40000000) != 0 )
          *a2 = 1;
      }
      sub_180018090(&v8);
    }
  }
  return (unsigned int)v4;
}
