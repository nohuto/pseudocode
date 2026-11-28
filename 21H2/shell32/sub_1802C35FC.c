/*
 * XREFs of sub_1802C35FC @ 0x1802C35FC
 * Callers:
 *     sub_1802C1180 @ 0x1802C1180 (sub_1802C1180.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18022F450 @ 0x18022F450 (sub_18022F450.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802C35FC(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // ebx
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  LPVOID v9; // [rsp+48h] [rbp-28h] BYREF
  int (__fastcall ***v10)(_QWORD, const IID *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h] BYREF

  v11 = 0LL;
  v6 = STORAGE_SHGetDesktopFolderWorker(&v11);
  *a3 = 0;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v11 + 24LL))(
           v11,
           0LL,
           0LL,
           a1,
           0LL,
           &v9,
           0LL);
    if ( v6 >= 0 )
    {
      v10 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, const IID *, int (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)v11 + 40LL))(
             v11,
             v9,
             0LL,
             &stru_18061F0F8,
             &v10);
      if ( v6 >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *), _QWORD, _QWORD, __int64, _QWORD, LPVOID *, _QWORD))(*v10)[3])(
               v10,
               0LL,
               0LL,
               a2,
               0LL,
               &pv,
               0LL);
        if ( v6 >= 0 )
        {
          if ( (unsigned int)sub_18022F450(v10, (__int64)pv) - 2 <= 2 )
            *a3 = 1;
          CoTaskMemFree(pv);
        }
      }
      CoTaskMemFree(v9);
      sub_1800056F0((__int64 *)&v10);
    }
  }
  sub_1800056F0(&v11);
  return (unsigned int)v6;
}
