/*
 * XREFs of sub_180441B50 @ 0x180441B50
 * Callers:
 *     sub_180441D20 @ 0x180441D20 (sub_180441D20.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E7E2C @ 0x1801E7E2C (sub_1801E7E2C.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_1803E8C60 @ 0x1803E8C60 (sub_1803E8C60.c)
 *     sub_180537348 @ 0x180537348 (sub_180537348.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180441B50(__int64 a1, __int64 a2)
{
  int v3; // ebx
  LPVOID v5; // [rsp+40h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-11h] BYREF
  __int64 (__fastcall ***v7[5])(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-9h] BYREF
  int v8; // [rsp+78h] [rbp+1Fh]
  struct Concurrency::details::IThreadProxyFactory *v9; // [rsp+80h] [rbp+27h] BYREF
  __int64 v10; // [rsp+88h] [rbp+2Fh] BYREF
  __int64 v11; // [rsp+90h] [rbp+37h] BYREF
  tagPOINT Point; // [rsp+98h] [rbp+3Fh] BYREF

  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 208) + 32LL))(
         *(_QWORD *)(a1 + 208),
         *(unsigned int *)(a1 + 204),
         v7);
  if ( v3 >= 0 )
  {
    if ( v8 != 2 )
    {
      v11 = 0LL;
      v3 = sub_180081AB4(v7[0], (__int64)&stru_18061F0F8, &v11, &pv);
      if ( v3 >= 0 )
      {
        v9 = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, LPVOID *, const IID *, _QWORD, struct Concurrency::details::IThreadProxyFactory **))(*(_QWORD *)v11 + 80LL))(
               v11,
               a2,
               1LL,
               &pv,
               &stru_18061F440,
               0LL,
               &v9);
        if ( v3 >= 0 )
        {
          sub_1802AF584((__int64 *)&v5, (__int64 *)&v9);
          v10 = 0LL;
          if ( (int)sub_180537348(v9) >= 0 )
            sub_1800593E8(&v5, v10);
          GetCursorPos(&Point);
          v3 = sub_1803E8C60(v5, 0LL, 0, Point.x, Point.y, 0LL);
          sub_1800056F0(&v10);
          sub_1800056F0((__int64 *)&v5);
        }
        CoTaskMemFree(pv);
        sub_1800056F0((__int64 *)&v9);
      }
      sub_1800056F0(&v11);
    }
    sub_1801E7E2C((__int64 *)v7);
  }
  return (unsigned int)v3;
}
