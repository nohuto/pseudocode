/*
 * XREFs of sub_1805136F0 @ 0x1805136F0
 * Callers:
 *     sub_180513770 @ 0x180513770 (sub_180513770.c)
 *     sub_180516500 @ 0x180516500 (sub_180516500.c)
 *     sub_18051D330 @ 0x18051D330 (sub_18051D330.c)
 *     sub_18051D680 @ 0x18051D680 (sub_18051D680.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805136F0(__int64 a1, __int64 a2, _QWORD *a3)
{
  void **v3; // rbx
  __int64 (__fastcall ***v6)(void *, __int64, _QWORD *); // rcx
  const ITEMIDLIST *v8; // rcx

  *a3 = 0LL;
  v3 = (void **)(a1 + 40);
  v6 = *(__int64 (__fastcall ****)(void *, __int64, _QWORD *))(a1 + 40);
  if ( v6 )
    return (**v6)(v6, a2, a3);
  v8 = *(const ITEMIDLIST **)(a1 + 48);
  if ( v8
    && (SHCreateItemFromIDList(v8, &riid, v3), (v6 = (__int64 (__fastcall ***)(void *, __int64, _QWORD *))*v3) != 0LL) )
  {
    return (**v6)(v6, a2, a3);
  }
  else
  {
    return 2147500037LL;
  }
}
