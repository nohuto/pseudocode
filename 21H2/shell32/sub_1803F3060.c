/*
 * XREFs of sub_1803F3060 @ 0x1803F3060
 * Callers:
 *     sub_1803F3374 @ 0x1803F3374 (sub_1803F3374.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     sub_1800F319C @ 0x1800F319C (sub_1800F319C.c)
 *     sub_180103680 @ 0x180103680 (sub_180103680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F3764 @ 0x1803F3764 (sub_1803F3764.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1803F3060(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+38h] [rbp-48h] BYREF
  __int64 v9; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  __int128 v11; // [rsp+50h] [rbp-30h] BYREF
  __int128 v12; // [rsp+60h] [rbp-20h] BYREF

  punk = 0LL;
  v5 = sub_1803F3764(a1, a2, a3, &punk);
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject(punk, &ppidl);
    if ( v5 >= 0 )
    {
      v5 = sub_1800F319C(ppidl, &v12);
      if ( v5 >= 0 )
      {
        v9 = 0LL;
        v11 = v12;
        v5 = sub_1800D4BE0((unsigned __int8 *)&v11, (__int64)&stru_180622228, &v9);
        if ( v5 >= 0 )
        {
          *(_QWORD *)&v11 = 0LL;
          v5 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 40LL))(v9, &v11);
          if ( v5 >= 0 )
          {
            v8 = 0LL;
            v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                   v11,
                   a2,
                   &stru_1806230E0,
                   &v8);
            if ( v5 >= 0 )
              v5 = sub_180103680(a1, v8);
            sub_1800056F0(&v8);
          }
          sub_1800056F0((__int64 *)&v11);
        }
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      CoTaskMemFree(ppidl);
    }
  }
  sub_1800056F0((__int64 *)&punk);
  return (unsigned int)v5;
}
