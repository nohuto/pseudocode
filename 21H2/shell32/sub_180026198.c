/*
 * XREFs of sub_180026198 @ 0x180026198
 * Callers:
 *     sub_1800247B8 @ 0x1800247B8 (sub_1800247B8.c)
 *     sub_1800260A0 @ 0x1800260A0 (sub_1800260A0.c)
 *     sub_1801E70A0 @ 0x1801E70A0 (sub_1801E70A0.c)
 *     sub_180311BF0 @ 0x180311BF0 (sub_180311BF0.c)
 *     sub_180311C70 @ 0x180311C70 (sub_180311C70.c)
 *     sub_180311D20 @ 0x180311D20 (sub_180311D20.c)
 *     sub_1803157E0 @ 0x1803157E0 (sub_1803157E0.c)
 *     sub_1803159B0 @ 0x1803159B0 (sub_1803159B0.c)
 *     sub_180315AA0 @ 0x180315AA0 (sub_180315AA0.c)
 *     sub_180355448 @ 0x180355448 (sub_180355448.c)
 *     sub_180358890 @ 0x180358890 (sub_180358890.c)
 *     sub_180359450 @ 0x180359450 (sub_180359450.c)
 *     sub_18035A170 @ 0x18035A170 (sub_18035A170.c)
 *     sub_18035AFE0 @ 0x18035AFE0 (sub_18035AFE0.c)
 *     sub_1803E3F80 @ 0x1803E3F80 (sub_1803E3F80.c)
 *     sub_1803EF200 @ 0x1803EF200 (sub_1803EF200.c)
 *     sub_18042AF40 @ 0x18042AF40 (sub_18042AF40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E46F0 @ 0x1801E46F0 (sub_1801E46F0.c)
 *     sub_1801E6078 @ 0x1801E6078 (sub_1801E6078.c)
 */

__int64 __fastcall sub_180026198(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2)
{
  int v4; // ebx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  int v12; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v13[4]; // [rsp+44h] [rbp-2Ch] BYREF
  _BYTE v14[24]; // [rsp+48h] [rbp-28h] BYREF

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v4 = 1;
  if ( a1 )
  {
    if ( (int)(**a1)(a1, &stru_18061D2D0, &v8) < 0 )
    {
      if ( (int)(**a1)(a1, &stru_180634838, &v10) < 0 )
      {
        if ( (int)(**a1)(a1, &stru_180619E58, &v9) < 0 )
        {
          v4 = (**a1)(a1, &stru_180634320, &v11);
          if ( v4 < 0 )
            return (unsigned int)v4;
          v4 = (*(__int64 (__fastcall **)(__int64, IID *, __int64 *))(*(_QWORD *)v11 + 128LL))(
                 v11,
                 &stru_18061D2D0,
                 &v8);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, a2);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          v7 = v11;
        }
        else
        {
          v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v12);
          if ( v4 >= 0 )
          {
            v4 = -2147467259;
            if ( v12 == 3 )
              v4 = sub_1801E46F0(v9, v14, v13, a2);
          }
          v7 = v9;
        }
      }
      else
      {
        v6 = sub_1801E6078(v10, a2);
        v7 = v10;
        v4 = v6;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      return (unsigned int)v4;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
