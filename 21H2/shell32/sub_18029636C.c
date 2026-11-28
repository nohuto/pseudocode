/*
 * XREFs of sub_18029636C @ 0x18029636C
 * Callers:
 *     sub_180292F00 @ 0x180292F00 (sub_180292F00.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180290D10 @ 0x180290D10 (sub_180290D10.c)
 *     sub_180291F4C @ 0x180291F4C (sub_180291F4C.c)
 *     sub_180292B00 @ 0x180292B00 (sub_180292B00.c)
 *     sub_180296244 @ 0x180296244 (sub_180296244.c)
 *     sub_180296584 @ 0x180296584 (sub_180296584.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18029636C(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v4)(__int64, void *, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)); // rbx
  int v5; // ebx
  LONG v7; // [rsp+30h] [rbp-39h] BYREF
  IID v8; // [rsp+38h] [rbp-31h] BYREF
  __int128 v9; // [rsp+50h] [rbp-19h] BYREF
  int v10; // [rsp+60h] [rbp-9h]
  void *ppv; // [rsp+70h] [rbp+7h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // [rsp+78h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+80h] [rbp+17h] BYREF
  PROPVARIANT pvar; // [rsp+88h] [rbp+1Fh] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)a1 + 72LL);
  sub_18001757C((__int64 *)&v12);
  v5 = v4(a1, &unk_1806560B0, &stru_18061F1E8, &v12);
  if ( v5 >= 0 )
  {
    v13 = 0LL;
    v5 = sub_180292B00((__int64)&v13, v12, 0x50u, (__int64)&unk_1807007C0, 0x1Bu);
    if ( v5 >= 0 )
    {
      ppv = 0LL;
      v5 = PSCreateMemoryPropertyStore(&stru_18061F1D8, &ppv);
      if ( v5 >= 0 )
      {
        v5 = sub_180291F4C(&ppv, v13, (__int64)&unk_1807007C0, 0x1Bu);
        if ( v5 >= 0 )
        {
          v5 = sub_180296584(v12, &v7);
          if ( v5 >= 0 )
          {
            pvar.vt = 0;
            PropVariantClear(&pvar);
            pvar.vt = 3;
            pvar.lVal = v7;
            v5 = (*(__int64 (__fastcall **)(void *, __int64 *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   &qword_180637850,
                   &pvar);
            if ( v5 >= 0 )
            {
              v8 = 0LL;
              v9 = xmmword_1806262B0;
              v10 = 2;
              if ( (int)sub_180290D10(&ppv, &v9, &v8) < 0 )
                v8 = (IID)xmmword_180656348;
              v5 = sub_180296244(&v8, (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, a2);
            }
            PropVariantClear(&pvar);
          }
        }
      }
      sub_180020794((__int64 *)&ppv);
    }
    sub_180020794(&v13);
  }
  sub_18001757C((__int64 *)&v12);
  return (unsigned int)v5;
}
