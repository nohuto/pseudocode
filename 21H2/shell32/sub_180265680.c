/*
 * XREFs of sub_180265680 @ 0x180265680
 * Callers:
 *     sub_1802642C0 @ 0x1802642C0 (sub_1802642C0.c)
 *     sub_1802643E0 @ 0x1802643E0 (sub_1802643E0.c)
 *     sub_180264610 @ 0x180264610 (sub_180264610.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180262B24 @ 0x180262B24 (sub_180262B24.c)
 *     sub_180265618 @ 0x180265618 (sub_180265618.c)
 *     sub_1802657E4 @ 0x1802657E4 (sub_1802657E4.c)
 *     sub_180266464 @ 0x180266464 (sub_180266464.c)
 */

__int64 __fastcall sub_180265680(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned __int64 v5; // r9
  int v9; // ebx
  __int64 v10; // rdi
  LPWSTR lpsz; // [rsp+30h] [rbp-58h] BYREF
  __int64 v13; // [rsp+38h] [rbp-50h] BYREF
  __int64 v14; // [rsp+40h] [rbp-48h] BYREF

  *a4 = -10;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(a2 + 2 * v5) );
  v9 = sub_180055704(a1, a2, a2, v5, 1LL, (__int64 *)&lpsz);
  if ( v9 >= 0 )
  {
    CharLowerW(lpsz);
    if ( (int)sub_180262B24(a1 + 160, (__int64)lpsz, &v13) < 0 )
    {
      v9 = sub_1802657E4(a1, lpsz, a2, a3, a4);
      goto LABEL_12;
    }
    v10 = v13;
    v9 = sub_180266464(a1, v13, a3, &v14);
    if ( v9 < 0 )
    {
LABEL_12:
      LocalFree(lpsz);
      return (unsigned int)v9;
    }
    if ( v14 )
    {
      v9 = sub_180265618(a1 + 160, (unsigned __int8 *)lpsz, v14);
      if ( v9 < 0 )
      {
LABEL_10:
        sub_180034C40(&v14);
        goto LABEL_12;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v10 = v14;
      v14 = 0LL;
      sub_180034C40((__int64 *)(a1 + 104));
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v10 + 24LL))(v10, a4);
    goto LABEL_10;
  }
  return (unsigned int)v9;
}
