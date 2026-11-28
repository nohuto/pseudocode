/*
 * XREFs of sub_1804B7E88 @ 0x1804B7E88
 * Callers:
 *     sub_1804B8054 @ 0x1804B8054 (sub_1804B8054.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180100260 @ 0x180100260 (sub_180100260.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B5AF0 @ 0x1804B5AF0 (sub_1804B5AF0.c)
 *     sub_1804B5B74 @ 0x1804B5B74 (sub_1804B5B74.c)
 *     sub_1804B79B4 @ 0x1804B79B4 (sub_1804B79B4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804B7E88(__int64 **a1, __int64 a2)
{
  int v4; // ebx
  __int64 *i; // rdi
  int *v6; // rax
  __int64 *j; // rdx
  unsigned int k; // r14d
  BSTR bstrString; // [rsp+30h] [rbp-20h] BYREF
  int *v11; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-10h] BYREF

  v4 = 0;
  for ( i = *a1; !i[7]; i = (__int64 *)*i )
    ;
  if ( i[5] )
  {
    v6 = (int *)sub_180049F60(10);
    v11 = v6;
    if ( v6 )
    {
      for ( j = *a1; !j[7]; j = (__int64 *)*j )
        ;
      v4 = sub_1804B5AF0((__int64)a1, j[1], (__int64 *)&v11);
      if ( v4 >= 0 )
      {
        v4 = sub_1804B5B74((__int64)a1, a2, (__int64 *)&v11);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)i[5] + 40LL))(i[5], &v12);
          for ( k = 0; v4 >= 0; ++k )
          {
            if ( k >= v12 )
              break;
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)i[5] + 48LL))(i[5], k, &bstrString);
            if ( v4 >= 0 )
            {
              if ( (int)sub_180100260(
                          v11,
                          (__int64)bstrString,
                          0,
                          (unsigned int (__fastcall *)(__int64, _QWORD, __int64))StrCmpW,
                          0LL,
                          0) < 0 )
                v4 = sub_1804B79B4(a1, a2, (__int64)bstrString, 0, 0LL, 1u);
              SysFreeString(bstrString);
            }
          }
        }
      }
      v6 = v11;
    }
    else
    {
      v4 = -2147024882;
    }
    if ( v6 )
    {
      sub_180049370(v6, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
      v11 = 0LL;
      sub_180054C10(0LL);
    }
  }
  return (unsigned int)v4;
}
