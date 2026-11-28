/*
 * XREFs of sub_180103108 @ 0x180103108
 * Callers:
 *     sub_180102F90 @ 0x180102F90 (sub_180102F90.c)
 * Callees:
 *     sub_180109C50 @ 0x180109C50 (sub_180109C50.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180103108(__int64 a1, int a2, __int64 *a3, __int64 *a4)
{
  __int64 v5; // rax
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int128 v11; // [rsp+28h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h]

  LODWORD(v12) = 0;
  HIDWORD(v12) = a2;
  *a4 = 0LL;
  v5 = *a3;
  v11 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, char *))(v5 + 48))(a3, (char *)&v11 + 4);
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 48LL);
    *a4 = 0LL;
    v9 = sub_180109C50(34LL, v8);
    if ( v9 )
    {
      *(_DWORD *)(v9 + 6) = 117842473;
      v7 = 0;
      *(_DWORD *)(v9 + 10) = 1572864;
      *(_OWORD *)(v9 + 14) = v11;
      *(_QWORD *)(v9 + 30) = v12;
      *a4 = v9;
    }
    else
    {
      v7 = -2147024882;
    }
    CoTaskMemFree(0LL);
  }
  return (unsigned int)v7;
}
