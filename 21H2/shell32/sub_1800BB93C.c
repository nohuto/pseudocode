/*
 * XREFs of sub_1800BB93C @ 0x1800BB93C
 * Callers:
 *     sub_1800BAB48 @ 0x1800BAB48 (sub_1800BAB48.c)
 *     sub_1800BB62C @ 0x1800BB62C (sub_1800BB62C.c)
 *     sub_18024E5C4 @ 0x18024E5C4 (sub_18024E5C4.c)
 *     sub_1803E5C50 @ 0x1803E5C50 (sub_1803E5C50.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BB93C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  unsigned int v7; // r9d
  int v9; // edx
  __int64 **v10; // r8
  __int64 v11; // rcx
  __int64 **v12; // r10
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF

  v13 = a2;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, _QWORD *, _QWORD, __int64))(*(_QWORD *)a1 + 80LL))(
         a1,
         a3,
         1LL,
         &v13,
         a4,
         0LL,
         a5);
  if ( v7 + 2147467263 <= 1 )
  {
    v9 = 0;
    v10 = &off_1805D6B68;
    while ( 1 )
    {
      v11 = *a4 - **v10;
      if ( *a4 == **v10 )
        v11 = a4[1] - (*v10)[1];
      if ( !v11 )
        break;
      ++v9;
      v10 += 2;
      if ( v9 )
      {
        v12 = 0LL;
        goto LABEL_10;
      }
    }
    v12 = &(&off_1805D6B68)[2 * v9];
LABEL_10:
    if ( v12 && v7 + 2147467263 <= 1 )
      return ((unsigned int (__fastcall *)(__int64, __int64, _QWORD *, __int64))v12[1])(a1, v13, a4, a5);
  }
  return v7;
}
