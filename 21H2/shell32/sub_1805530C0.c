/*
 * XREFs of sub_1805530C0 @ 0x1805530C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054C1B0 @ 0x18054C1B0 (sub_18054C1B0.c)
 *     sub_180552BFC @ 0x180552BFC (sub_180552BFC.c)
 *     sub_180552F54 @ 0x180552F54 (sub_180552F54.c)
 */

__int64 __fastcall sub_1805530C0(__int64 a1, void **a2)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v7 = sub_180552F54(a1);
  if ( v7 >= 0 )
  {
    v7 = 1;
    if ( (int)sub_180552BFC(v6, v5, &v9) >= 0 )
    {
      v7 = sub_18054C1B0(v9, a2);
      if ( v7 >= 0 )
      {
        v8 = *(_QWORD *)(a1 + 80);
        if ( v8 )
          IUnknown_SetSite((IUnknown *)*a2, *(IUnknown **)(v8 + 88));
        else
          v7 = -2147418113;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
