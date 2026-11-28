/*
 * XREFs of sub_18054D278 @ 0x18054D278
 * Callers:
 *     sub_1805506D0 @ 0x1805506D0 (sub_1805506D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054D030 @ 0x18054D030 (sub_18054D030.c)
 */

__int64 __fastcall sub_18054D278(__int128 *a1)
{
  __int64 v1; // rbx
  __int128 *v2; // rax
  __int128 v3; // xmm0
  int (__fastcall ***v4)(_QWORD, __int128 *, volatile signed __int32 **); // rcx
  volatile signed __int32 *v6; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    if ( *(_WORD *)a1 == 16396 && (v2 = (__int128 *)*((_QWORD *)a1 + 1)) != 0LL )
      v3 = *v2;
    else
      v3 = *a1;
    if ( (unsigned __int16)v3 == 9 )
    {
      v4 = (int (__fastcall ***)(_QWORD, __int128 *, volatile signed __int32 **))*((_QWORD *)&v3 + 1);
    }
    else
    {
      if ( (unsigned __int16)v3 != 16393 || !*((_QWORD *)&v3 + 1) )
        return v1;
      v4 = (int (__fastcall ***)(_QWORD, __int128 *, volatile signed __int32 **))**((_QWORD **)&v3 + 1);
    }
    if ( v4 && (**v4)(v4, &xmmword_180625E50, &v6) >= 0 )
    {
      v1 = *((_QWORD *)v6 + 12);
      sub_18054D030(v6);
    }
  }
  return v1;
}
