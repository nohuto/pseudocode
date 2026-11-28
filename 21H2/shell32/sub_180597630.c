/*
 * XREFs of sub_180597630 @ 0x180597630
 * Callers:
 *     sub_180418AB0 @ 0x180418AB0 (sub_180418AB0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805972C4 @ 0x1805972C4 (sub_1805972C4.c)
 *     sub_180597578 @ 0x180597578 (sub_180597578.c)
 */

bool __fastcall sub_180597630(__int64 a1, __int64 a2)
{
  bool v4; // di
  IBindCtx *v5; // rdx
  __int64 v6; // rbx
  int (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-10h] BYREF
  __int64 v9; // [rsp+38h] [rbp-8h] BYREF

  v8 = 0LL;
  v4 = 0;
  sub_18001757C((__int64 *)&v8);
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, int (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_180618910,
         &stru_180620E20,
         &v8) >= 0 )
  {
    v4 = sub_180597578(v8, a2);
    if ( !v4 )
    {
      v9 = 0LL;
      sub_180018090(&v9);
      if ( (int)sub_1805972C4(a1, v5, &v9) >= 0 )
      {
        v6 = v9;
        sub_18001757C((__int64 *)&v8);
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, int (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)v6 + 24LL))(
               v6,
               0LL,
               &unk_180618910,
               &stru_180620E20,
               &v8) >= 0 )
          v4 = sub_180597578(v8, a2);
      }
      sub_180018090(&v9);
    }
  }
  sub_18001757C((__int64 *)&v8);
  return v4;
}
