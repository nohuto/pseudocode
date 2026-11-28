/*
 * XREFs of sub_18054D110 @ 0x18054D110
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054C1B0 @ 0x18054C1B0 (sub_18054C1B0.c)
 *     sub_18054D328 @ 0x18054D328 (sub_18054D328.c)
 *     sub_18054D510 @ 0x18054D510 (sub_18054D510.c)
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 */

__int64 __fastcall sub_18054D110(__int64 a1, void **a2)
{
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( !*(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  v6 = sub_18054D510();
  if ( v6 >= 0 )
  {
    v6 = 1;
    if ( (int)sub_18054D328(a1, v5, &v7) >= 0 )
    {
      v6 = sub_18054C1B0(v7, a2);
      if ( v6 >= 0 && *(_DWORD *)(a1 + 24) )
      {
        v6 = sub_180551F0C(a2);
        if ( v6 >= 0 )
          IUnknown_SetSite((IUnknown *)*a2, *(IUnknown **)(*(_QWORD *)(a1 + 88) + 88LL));
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v6;
}
