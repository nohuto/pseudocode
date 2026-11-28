/*
 * XREFs of sub_180517360 @ 0x180517360
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180517360(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        int a3,
        IUnknown **a4)
{
  int v6; // ebx
  IUnknown *v8; // [rsp+20h] [rbp-30h] BYREF
  IUnknown *v9; // [rsp+28h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF

  *(_OWORD *)a4 = 0LL;
  a4[2] = 0LL;
  if ( a3 )
  {
    return (unsigned int)-2147319765;
  }
  else
  {
    v11 = 0LL;
    v6 = (**a1)(a1, &unk_18062E980, &v11);
    if ( v6 >= 0 )
    {
      punk = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, const IID *, IUnknown **))(*(_QWORD *)v11 + 24LL))(
             v11,
             &stru_18061F1D8,
             &punk);
      if ( v6 >= 0 )
      {
        v9 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, const IID *, IUnknown **))(*(_QWORD *)v11 + 24LL))(
               v11,
               &stru_180620348,
               &v9);
        if ( v6 >= 0 )
        {
          v8 = 0LL;
          v6 = (**a1)(a1, &unk_180636B18, (__int64 *)&v8);
          if ( v6 >= 0 )
          {
            IUnknown_Set(a4, punk);
            IUnknown_Set(a4 + 1, v9);
            IUnknown_Set(a4 + 2, v8);
          }
          if ( v8 )
            ((void (__fastcall *)(IUnknown *))v8->lpVtbl->Release)(v8);
        }
        sub_1800056F0((__int64 *)&v9);
      }
      sub_1800056F0((__int64 *)&punk);
    }
    sub_1800056F0(&v11);
  }
  return (unsigned int)v6;
}
