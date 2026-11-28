/*
 * XREFs of sub_180340750 @ 0x180340750
 * Callers:
 *     sub_18034068C @ 0x18034068C (sub_18034068C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180340D24 @ 0x180340D24 (sub_180340D24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180340750(__int64 a1, __int64 a2, IUnknown *a3, _QWORD *a4)
{
  HRESULT v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+38h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-30h] BYREF

  *a4 = 0LL;
  ppvOut = 0LL;
  v6 = IUnknown_QueryService(a3, &IID_IShellFolderViewCB, &stru_180634200, &ppvOut);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64 *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           84LL,
           0LL,
           &v8);
    if ( v6 >= 0 )
    {
      v6 = -2147467259;
      if ( v9 )
      {
        v6 = sub_180340D24(a1, v9, a4);
        sub_180035558(&v9);
      }
      if ( v8 )
      {
        if ( v6 < 0 )
          v6 = sub_180340D24(a1, v8, a4);
        sub_180035558(&v8);
      }
    }
  }
  sub_1800056F0((__int64 *)&ppvOut);
  return (unsigned int)v6;
}
