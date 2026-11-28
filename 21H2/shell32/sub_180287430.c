/*
 * XREFs of sub_180287430 @ 0x180287430
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020ACD0 @ 0x18020ACD0 (sub_18020ACD0.c)
 *     sub_180283208 @ 0x180283208 (sub_180283208.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180287430(
        __int64 (__fastcall ***a1)(_QWORD, void *, IUnknown **),
        IUnknown *a2,
        __int64 a3,
        __int64 a4)
{
  int v7; // ebx
  __int64 v8; // r8
  int v9; // r8d
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF

  v7 = -2147467259;
  if ( a3 )
  {
    punk = 0LL;
    v7 = (**a1)(a1, &unk_180655A38, &punk);
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      v7 = sub_180283208(a3, (__int64)a2, v8, 1u, &v12);
      sub_18020ACD0(a2, 16480, v9, v12);
      if ( v7 >= 0 )
      {
        v13 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, void *, const IID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
               v12,
               a4,
               &unk_180677410,
               &stru_180620D60,
               &v13);
        if ( v7 >= 0 )
        {
          IUnknown_SetSite(punk, a2);
          v7 = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[2].Release)(punk, v13);
          IUnknown_SetSite(punk, 0LL);
        }
        sub_1800056F0(&v13);
      }
      sub_180006170(&v12);
    }
    if ( punk )
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v7;
}
