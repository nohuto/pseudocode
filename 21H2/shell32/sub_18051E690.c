/*
 * XREFs of sub_18051E690 @ 0x18051E690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     sub_1800B38F4 @ 0x1800B38F4 (sub_1800B38F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051E840 @ 0x18051E840 (sub_18051E840.c)
 */

__int64 __fastcall sub_18051E690(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  LPVOID Src; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  v4 = (**a2)(a2, (void *)&stru_18061F1E8, &v8);
  if ( v4 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *, LPVOID *))(*(_QWORD *)v8 + 136LL))(v8, &qword_180677CD8, &Src) >= 0
      || (v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 40LL))(v8, 0LL, &Src), v4 >= 0) )
    {
      v4 = sub_180081AB4(a2, (__int64)&stru_18061F0F8, &v9, &pv);
      if ( v4 >= 0 )
      {
        if ( (int)sub_1800B38F4(Src, (__int64)&pvar) >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, const PROPERTYKEY *, PROPVARIANT *))(**(_QWORD **)(a1 + 352)
                                                                                             + 152LL))(
                 *(_QWORD *)(a1 + 352),
                 pv,
                 &rpkey,
                 &pvar);
          if ( v4 >= 0 )
            v4 = sub_18051E840(a1 + 24, pv, 0LL);
          PropVariantClear(&pvar);
        }
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      CoTaskMemFree(Src);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
